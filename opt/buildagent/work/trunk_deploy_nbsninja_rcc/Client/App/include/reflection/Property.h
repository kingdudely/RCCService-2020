// Address: 0xe4ae80 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EEC2I18ThumbnailGeneratorEEPKcS7_MT_iNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<ThumbnailGenerator>(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        int *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr(0);
  v10 = RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    flags,
    security,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287C868;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_287C928;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v11;
}


// Address: 0xe4af80 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIiED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<int> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_287C6B8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0xe4c430 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIiED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<int> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_287C6B8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0xe4c4b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIiE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<int> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<int>();
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    xmmword_29F1EB0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1EB0 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
  }
}


// Address: 0xe4c570 | Name: _ZNK3RBX10Reflection18PropertyDescriptor32getVariantWithSameTypeAsPropertyEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::PropertyDescriptor::getVariantWithSameTypeAsProperty(
        const RBX::Reflection::PropertyDescriptor *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  (*((void (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, const RBX::Reflection::DescribedBase *, RBX::Reflection::Variant *))this->_vptr$Descriptor
   + 6))(
    this,
    instance,
    value);
}


// Address: 0xe4c580 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIiE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<int> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *v4; // rbx
  int v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<int>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Reflection::DescribedBase *, int *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0xe4c5b0 | Name: _ZNK3RBX10Reflection18PropertyDescriptor32setVariantWithSameTypeAsPropertyEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::PropertyDescriptor::setVariantWithSameTypeAsProperty(
        const RBX::Reflection::PropertyDescriptor *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  (*((void (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, RBX::Reflection::DescribedBase *, const RBX::Reflection::Variant *))this->_vptr$Descriptor
   + 8))(
    this,
    instance,
    value);
}


// Address: 0xe4c5c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIiE9copyValueEPKNS0_13DescribedBaseEPS3_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<int> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0xe4e010 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_287C6B8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0xe4e050 | Name: j__ZdlPv_65
// attributes: thunk
void __fastcall operator delete(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<ThumbnailGenerator> *this)
{
  _ZdlPv(this);
}


// Address: 0xe4e060 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetI18ThumbnailGeneratorE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<ThumbnailGenerator>::isReadOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<ThumbnailGenerator> *this)
{
  return 0;
}


// Address: 0xe4e070 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetI18ThumbnailGeneratorE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<ThumbnailGenerator>::isWriteOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<ThumbnailGenerator> *this)
{
  return 0;
}


// Address: 0xe4e080 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetI18ThumbnailGeneratorE8getValueEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<ThumbnailGenerator>::getValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<ThumbnailGenerator> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(_DWORD *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0xe4e090 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetI18ThumbnailGeneratorE8setValueEPNS0_13DescribedBaseERKi
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<ThumbnailGenerator>::setValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<ThumbnailGenerator> *this,
        RBX::Reflection::DescribedBase *object,
        const int *value)
{
  int *member; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<ThumbnailGenerator>::ChangedMember changed; // rax
  ThumbnailGenerator *v7; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(int *)((char *)member + (_QWORD)object) != *value )
  {
    *(int *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (ThumbnailGenerator *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<ThumbnailGenerator>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0xe4e0f0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetI18ThumbnailGeneratorE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<ThumbnailGenerator>::equalValues(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<ThumbnailGenerator> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0xe4e100 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIiE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *this)
{
  ;
}


// Address: 0xebfae0 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EEC2INS_7Network6ClientEEEPKcSF_MT_S8_NS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Network::Client>(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        std::string *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr(0);
  v10 = RBX::Reflection::Type::getSingleton<std::string>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    flags,
    security,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287FE68;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_287FF28;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v11;
}


// Address: 0xebfbe0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<std::string > *this)
{
  RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_287FD58;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0xec0530 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<std::string > *this)
{
  RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_287FD58;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0xec05b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<std::string > *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-20h] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<std::string>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
    &value->value,
    (std::string *)v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xec0620 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<std::string > *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *v3; // rbx
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<std::string>((__int64)v4, (__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xec0690 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE9copyValueEPKNS0_13DescribedBaseEPSA_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<std::string > *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xec0880 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_287FD58;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0xec08c0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *this)
{
  ;
}


// Address: 0xec08d0 | Name: j__ZdlPv_88
// attributes: thunk
void __fastcall operator delete(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Network::Client> *this)
{
  _ZdlPv(this);
}


// Address: 0xec08e0 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_7Network6ClientEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Network::Client>::isReadOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Network::Client> *this)
{
  return 0;
}


// Address: 0xec08f0 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_7Network6ClientEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Network::Client>::isWriteOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Network::Client> *this)
{
  return 0;
}


// Address: 0xec0900 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_7Network6ClientEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Network::Client>::getValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::string::basic_string(a1, *(_QWORD *)(a2 + 16) + a3);
  return a1;
}


// Address: 0xec0920 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_7Network6ClientEE8setValueEPNS0_13DescribedBaseERKS8_
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Network::Client>::setValue(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Network::Client> *this,
        RBX::Reflection::DescribedBase *object,
        const std::string *value)
{
  size_t v3; // r8
  const void *v4; // r9
  std::string *member; // rcx
  unsigned __int64 v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  char *v13; // r12
  char *v14; // rsi
  unsigned __int64 v15; // rax
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Network::Client>::ChangedMember changed; // rax
  RBX::Network::Client *v17; // rdi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> **p_desc; // r13

  member = this->member;
  v9 = *((unsigned __int8 *)member + (_QWORD)object);
  if ( (v9 & 1) != 0 )
    v10 = *(_QWORD *)((char *)member + (_QWORD)object + 8);
  else
    v10 = v9 >> 1;
  v11 = *(unsigned __int8 *)value;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)value + 1);
  else
    v12 = v11 >> 1;
  v13 = (char *)member + (_QWORD)object;
  if ( v10 == v12 )
  {
    if ( (v11 & 1) != 0 )
      v14 = (char *)*((_QWORD *)value + 2);
    else
      v14 = (char *)value + 1;
    if ( (v9 & 1) != 0 )
    {
      if ( !v10 || !memcmp(*((const void **)v13 + 2), v14, v10) )
        return;
    }
    else
    {
      if ( !v10 )
        return;
      member = (std::string *)((char *)member + (_QWORD)object + 1);
      v15 = v9 >> 1;
      v10 = 0;
      while ( *((_BYTE *)member + v10) == v14[v10] )
      {
        if ( v15 == ++v10 )
          return;
      }
    }
  }
  std::string::operator=((soap *)v13, (int)value, v10, member, v3, v4);
  changed = this->changed;
  if ( changed )
  {
    v17 = (RBX::Network::Client *)((char *)object + *(_QWORD *)this->gap20);
    if ( ((unsigned __int8)changed & 1) != 0 )
      changed = *(RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Network::Client>::ChangedMember *)((char *)changed + *(_QWORD *)v17 - 1);
    desc = this->desc;
    p_desc = &this->desc;
    changed(v17, desc);
  }
  else
  {
    p_desc = &this->desc;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
}


// Address: 0xec0a20 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_7Network6ClientEE11equalValuesEPKNS0_13DescribedBaseESH_
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Network::Client>::equalValues(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Network::Client> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  std::string *member; // rcx
  unsigned __int64 v4; // r9
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v5; // r8
  unsigned __int64 v6; // rax
  bool result; // al
  char *v8; // rdx
  const void *v9; // rdx
  char *v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rsi

  member = this->member;
  v4 = *((unsigned __int8 *)member + (_QWORD)a);
  if ( (v4 & 1) != 0 )
    v5 = *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)a + 8);
  else
    v5 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v4 >> 1);
  v6 = *((unsigned __int8 *)member + (_QWORD)b);
  if ( (v6 & 1) != 0 )
  {
    if ( v5 != *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)b + 8) )
      return 0;
  }
  else if ( v5 != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v6 >> 1) )
  {
    return 0;
  }
  v8 = (char *)b + (_QWORD)member;
  if ( (v6 & 1) != 0 )
    v9 = (const void *)*((_QWORD *)v8 + 2);
  else
    v9 = v8 + 1;
  if ( (v4 & 1) != 0 )
  {
    return !v5 || memcmp(*(const void **)((char *)member + (_QWORD)a + 16), v9, (size_t)v5) == 0;
  }
  else
  {
    result = 1;
    if ( v5 )
    {
      v10 = (char *)member + (_QWORD)a + 1;
      v11 = v4 >> 1;
      v12 = 0;
      while ( v10[v12] == *((_BYTE *)v9 + v12) )
      {
        if ( v11 == ++v12 )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0xf30590 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EEC2INS_15NetworkSettingsEEEPKcS7_MT_iNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        int *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr(0);
  v10 = RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    flags,
    security,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287C868;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2882E88;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v11;
}


// Address: 0xf30850 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EEC2INS_15NetworkSettingsEEEPKcS7_MT_fNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        float *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr(0);
  v10 = RBX::Reflection::Type::getSingleton<float>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    flags,
    security,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883018;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28830D8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v11;
}


// Address: 0xf30990 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIdED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<double> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882C08;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0xf309c0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_15NetworkSettingsEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr(0);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    flags,
    security,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2883328;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0xf30ac0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIbED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<bool> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882CC8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0xf30af0 | Name: _ZN3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EEC2INS_15NetworkSettingsEEEPKcS7_MT_dNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
        RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        double *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr(0);
  v10 = RBX::Reflection::Type::getSingleton<double>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    flags,
    security,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883398;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2883458;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *)v11;
}


// Address: 0xf313b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIfED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<float> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0xf313e0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIfED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<float> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0xf31460 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIfE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<float> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  __m128i v3; // xmm0
  const rbx::implementation::type_holder *holder; // rax
  int v6; // [rsp+Ch] [rbp-1Ch]

  *(double *)v3.m128i_i64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                             + 4))(
                              this->getset.__ptr_.__value_,
                              instance);
  v6 = _mm_cvtsi128_si32(v3);
  value->_type = RBX::Reflection::Type::getSingleton<float>();
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    xmmword_29FB6B8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FB6B8 )
  {
    *(_DWORD *)value->value.data = v6;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v6;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB6B8;
  }
}


// Address: 0xf31530 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIfE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<float> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *v4; // rbx
  float v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = *((float *)&v3 + 1);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<float>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *, RBX::Reflection::DescribedBase *, float *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0xf31570 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIfE9copyValueEPKNS0_13DescribedBaseEPS3_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<float> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  float v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = *((float *)&v3 + 1);
  v5[0] = (*((float (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *, RBX::Reflection::DescribedBase *, float *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0xf316b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIdED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<double> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882C08;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0xf31730 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIdE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<double> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  const rbx::implementation::type_holder *holder; // rax
  double v5; // [rsp+8h] [rbp-20h]

  v5 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<double>();
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    xmmword_29FB708 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FB708 )
  {
    *(double *)value->value.data = v5;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(double *)value->value.data = v5;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
  }
}


// Address: 0xf31800 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIdE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<double> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  double v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *v4; // rbx
  double v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<double>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *, RBX::Reflection::DescribedBase *, double *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0xf31830 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIdE9copyValueEPKNS0_13DescribedBaseEPS3_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<double> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  double v3; // rax
  double v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  v5[0] = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *, RBX::Reflection::DescribedBase *, double *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0xf31970 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIbED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<bool> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882CC8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0xf319f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIbE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<bool> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  char v4; // r14
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<bool>();
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    xmmword_29F1F08 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
  {
    value->value.data[0] = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    value->value.data[0] = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
  }
}


// Address: 0xf31aa0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIbE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<bool> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *v4; // rbx
  _BYTE v5[17]; // [rsp+1h] [rbp-11h] BYREF

  v5[0] = HIBYTE(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<bool>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0xf31ad0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIbE9copyValueEPKNS0_13DescribedBaseEPS3_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<bool> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _BYTE v5[17]; // [rsp+1h] [rbp-11h] BYREF

  v5[0] = HIBYTE(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0xf31b50 | Name: _ZNK3RBX10Reflection18PropertyDescriptor17isTypedDescriptorERKNS0_4TypeE
bool __fastcall RBX::Reflection::PropertyDescriptor::isTypedDescriptor(
        const RBX::Reflection::PropertyDescriptor *this,
        const RBX::Reflection::Type *type)
{
  return 0;
}


// Address: 0xf31e00 | Name: _ZNK3RBX10Reflection22EnumPropertyDescriptor11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::EnumPropertyDescriptor::getDataSize(
        const RBX::Reflection::EnumPropertyDescriptor *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 4;
}


// Address: 0xf320c0 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEED0Ev
// Alternative name is 'j__ZdlPv_124'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this)
{
  operator delete(this);
}


// Address: 0xf320d0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::isReadOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this)
{
  return 0;
}


// Address: 0xf320e0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::isWriteOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this)
{
  return 0;
}


// Address: 0xf320f0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE8getValueEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::getValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(_DWORD *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0xf32100 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE8setValueEPNS0_13DescribedBaseERKi
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::setValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this,
        RBX::Reflection::DescribedBase *object,
        const int *value)
{
  int *member; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings>::ChangedMember changed; // rax
  RBX::NetworkSettings *v7; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(int *)((char *)member + (_QWORD)object) != *value )
  {
    *(int *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::NetworkSettings *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0xf32160 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::equalValues(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0xf32280 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIfE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *this)
{
  ;
}


// Address: 0xf32290 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0xf322d0 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEED0Ev
// Alternative name is 'j__ZdlPv_126'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this)
{
  operator delete(this);
}


// Address: 0xf322e0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this)
{
  return 0;
}


// Address: 0xf322f0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this)
{
  return 0;
}


// Address: 0xf32300 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0xf32310 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings>::ChangedMember changed; // rax
  RBX::NetworkSettings *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::NetworkSettings *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0xf32380 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0xf324b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIdE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *this)
{
  ;
}


// Address: 0xf324c0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882CC8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0xf32500 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEED0Ev
// Alternative name is 'j__ZdlPv_128'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this)
{
  operator delete(this);
}


// Address: 0xf32510 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this)
{
  return 0;
}


// Address: 0xf32520 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this)
{
  return 0;
}


// Address: 0xf32530 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0xf32540 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings>::ChangedMember changed; // rax
  RBX::NetworkSettings *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::NetworkSettings *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0xf325a0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0xf325b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIbE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *this)
{
  ;
}


// Address: 0xf325c0 | Name: _ZN3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882C08;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0xf32600 | Name: _ZN3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEED0Ev
// Alternative name is 'j__ZdlPv_129'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this)
{
  operator delete(this);
}


// Address: 0xf32610 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::isReadOnly(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this)
{
  return 0;
}


// Address: 0xf32620 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::isWriteOnly(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this)
{
  return 0;
}


// Address: 0xf32630 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE8getValueEPKNS0_13DescribedBaseE
double __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::getValue(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(double *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0xf32640 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE8setValueEPNS0_13DescribedBaseERKd
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::setValue(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this,
        RBX::Reflection::DescribedBase *object,
        const double *value)
{
  double *member; // rax
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings>::ChangedMember changed; // rax
  RBX::NetworkSettings *v7; // rdi
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(double *)((char *)member + (_QWORD)object) != *value )
  {
    *(double *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::NetworkSettings *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0xf326b0 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_15NetworkSettingsEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::NetworkSettings>::equalValues(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::NetworkSettings> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  double *member; // rax
  __m128d v4; // rt1

  member = this->member;
  v4.m128d_f64[0] = *(double *)((char *)member + (_QWORD)a);
  return *(_OWORD *)&_mm_cmpeq_sd((__m128d)*(unsigned __int64 *)((char *)member + (_QWORD)b), v4) & 1;
}


// Address: 0xf32840 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorI14PacketPriorityE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<PacketPriority>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<PacketPriority>::GetSet *this)
{
  ;
}


// Address: 0xf68530 | Name: _ZN3RBX7Network10Replicator28isCloudEditReplicatePropertyERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Network::Replicator::isCloudEditReplicateProperty(
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  return descriptor == &stru_2A4EA50
      || descriptor == &stru_2A834A8
      || descriptor == &stru_2A8A630
      || descriptor == &RBX::LuaSourceContainer::prop_ScriptGuid
      || descriptor == &stru_2A693F8
      || descriptor == &RBX::ServerScriptService::desc_loadStringEnabled
      || descriptor == &stru_2A942D8
      || descriptor == &stru_2A5FE70
      || descriptor == &stru_2A941D0
      || stru_2A1F870.value && descriptor == &stru_2A1F930;
}


// Address: 0x1045d70 | Name: _ZNK3RBX10Reflection21RefPropertyDescriptor11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::RefPropertyDescriptor::getDataSize(
        const RBX::Reflection::RefPropertyDescriptor *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 0;
}


// Address: 0x1045d80 | Name: _ZNK3RBX10Reflection21RefPropertyDescriptor14hasStringValueEv
bool __fastcall RBX::Reflection::RefPropertyDescriptor::hasStringValue(
        const RBX::Reflection::RefPropertyDescriptor *this)
{
  return 0;
}


// Address: 0x1045d90 | Name: _ZNK3RBX10Reflection18PropertyDescriptor14getStringValueEPKNS0_13DescribedBaseE
RBX::Reflection::PropertyDescriptor *__fastcall RBX::Reflection::PropertyDescriptor::getStringValue(
        RBX::Reflection::PropertyDescriptor *this,
        const RBX::Reflection::DescribedBase *a2)
{
  (*((void (__fastcall **)(const RBX::Reflection::DescribedBase *))a2->_vptr$EventSource + 12))(a2);
  *(_OWORD *)&this->_vptr$Descriptor = 0;
  *(_QWORD *)&this->attributes.isDeprecated = 0;
  return this;
}


// Address: 0x1045db0 | Name: _ZNK3RBX10Reflection18PropertyDescriptor14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
bool __fastcall RBX::Reflection::PropertyDescriptor::setStringValue(
        const RBX::Reflection::PropertyDescriptor *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  (*((void (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, RBX::Reflection::DescribedBase *, const std::string *))this->_vptr$Descriptor
   + 12))(
    this,
    instance,
    text);
  return 0;
}


// Address: 0x10478e0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_9AnimationEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Animation *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Animation *>::GetSet *this)
{
  ;
}


// Address: 0x1047aa0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_16KeyframeSequence8PriorityEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::KeyframeSequence::Priority>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::KeyframeSequence::Priority>::GetSet *this)
{
  ;
}


// Address: 0x1049c20 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11AnimationIdEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_288E7F8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1049dd0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11AnimationIdEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_288E7F8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1049e50 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11AnimationIdEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-20h] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::AnimationId>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::AnimationId,(RBX::AnimationId*)0>(
    &value->value,
    (RBX::AnimationId *)v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1049ec0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11AnimationIdEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::GetSet *v3; // rbx
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::AnimationId>(v4, value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1049f30 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11AnimationIdEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x104a280 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11AnimationIdEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::AnimationId>::GetSet *this)
{
  ;
}


// Address: 0x106aa70 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2890AD8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x106b7d0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2890AD8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x106b850 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  const rbx::implementation::type_holder *holder; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // [rsp+0h] [rbp-48h] BYREF
  __int128 v9; // [rsp+10h] [rbp-38h]
  __int128 v10; // [rsp+20h] [rbp-28h]

  (*((void (__fastcall **)(__int128 *, RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &v8,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  if ( !(_BYTE)byte_29FE308 && __cxa_guard_acquire(&byte_29FE308) )
  {
    xmmword_29FE2F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::moveConstruct_func);
    qword_29FE300 = (__int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::destruct_func;
    __cxa_guard_release(&byte_29FE308);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE2F0 )
  {
    *(_DWORD *)&value->value.data[32] = v10;
    v7 = v8;
    *(_OWORD *)&value->value.data[16] = v9;
    *(_OWORD *)value->value.data = v7;
    *(_QWORD *)&value->value.data[36] = *(_QWORD *)((char *)&v10 + 4);
    *(_DWORD *)&value->value.data[44] = HIDWORD(v10);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    v5 = v8;
    v6 = v9;
    *(_OWORD *)&value->value.data[32] = v10;
    *(_OWORD *)&value->value.data[16] = v6;
    *(_OWORD *)value->value.data = v5;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE2F0;
  }
}


// Address: 0x106b960 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *v3; // rbx
  G3D::CoordinateFrame v4; // [rsp+0h] [rbp-48h] BYREF

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<G3D::CoordinateFrame>(&v4, value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *, RBX::Reflection::DescribedBase *, G3D::CoordinateFrame *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    &v4);
}


// Address: 0x106b9a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEE9copyValueEPKNS0_13DescribedBaseEPS5_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[72]; // [rsp+0h] [rbp-48h] BYREF

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
}


// Address: 0x106cca0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *this)
{
  ;
}


// Address: 0x106cdc0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_4Pose15PoseEasingStyleEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Pose::PoseEasingStyle>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Pose::PoseEasingStyle>::GetSet *this)
{
  ;
}


// Address: 0x106ce90 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_4Pose19PoseEasingDirectionEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Pose::PoseEasingDirection>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Pose::PoseEasingDirection>::GetSet *this)
{
  ;
}


// Address: 0x109c400 | Name: _ZNK3RBX8Humanoid24isLegalForClientToChangeERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Humanoid::isLegalForClientToChange(
        const RBX::Humanoid *this,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  return desc == &stru_2A05B98
      || desc == &stru_2A05E78
      || desc == &stru_2A05AE8
      || desc == &stru_2A05A88
      || desc == &stru_2A05A30;
}


// Address: 0x10a3070 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2892548;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x10b2050 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2892548;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x10b20d0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  __m128 v3; // xmm0
  __m128i v4; // xmm1
  const rbx::implementation::type_holder *holder; // rax
  int v7; // [rsp+Ch] [rbp-2Ch]

  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             instance);
  v7 = _mm_cvtsi128_si32(v4);
  value->_type = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
  {
    xmmword_29FE290 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
    qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
    __cxa_guard_release(&byte_29FE2A8);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE290 )
  {
    _mm_storel_ps((double *)value->value.data, v3);
    *(_DWORD *)&value->value.data[8] = v7;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    _mm_storel_ps((double *)value->value.data, v3);
    *(_DWORD *)&value->value.data[8] = v7;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE290;
  }
}


// Address: 0x10b21c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __m128 v3; // xmm0
  RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *v4; // rbx
  __int64 v5; // [rsp+8h] [rbp-20h] BYREF
  float z; // [rsp+10h] [rbp-18h]
  G3D::Vector3 v7; // 0:kr00_12.12

  v4 = this->getset.__ptr_.__value_;
  v7 = RBX::Reflection::Variant::get<G3D::Vector3>(value);
  v3.m128_i32[0] = LODWORD(v7.x);
  v3.m128_i32[1] = LODWORD(v7.y);
  _mm_storel_ps((double *)&v5, v3);
  z = v7.z;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    &v5);
}


// Address: 0x10b2200 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EE9copyValueEPKNS0_13DescribedBaseEPS5_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __m128 v3; // xmm0
  int v4; // xmm1_4
  __int64 v6; // [rsp+8h] [rbp-20h] BYREF
  int v7; // [rsp+10h] [rbp-18h]

  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             source);
  _mm_storel_ps((double *)&v6, v3);
  v7 = v4;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    &v6);
}


// Address: 0x10bb910 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_12PartInstanceEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PartInstance *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::PartInstance *>::GetSet *this)
{
  ;
}


// Address: 0x10bc0b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *this)
{
  ;
}


// Address: 0x10bc4a0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12PartMaterialEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PartMaterial>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::PartMaterial>::GetSet *this)
{
  ;
}


// Address: 0x10bc830 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_15HumanoidRigTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::HumanoidRigType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::HumanoidRigType>::GetSet *this)
{
  ;
}


// Address: 0x10bccb0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_6Camera10CameraModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Camera::CameraMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Camera::CameraMode>::GetSet *this)
{
  ;
}


// Address: 0x10bccc0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_8Humanoid13CollisionTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Humanoid::CollisionType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Humanoid::CollisionType>::GetSet *this)
{
  ;
}


// Address: 0x10c1c10 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_8Humanoid13NameOcclusionEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Humanoid::NameOcclusion>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Humanoid::NameOcclusion>::GetSet *this)
{
  ;
}


// Address: 0x10c1ce0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_8Humanoid27HumanoidDisplayDistanceTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Humanoid::HumanoidDisplayDistanceType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Humanoid::HumanoidDisplayDistanceType>::GetSet *this)
{
  ;
}


// Address: 0x10c1db0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_8Humanoid25HumanoidHealthDisplayTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Humanoid::HumanoidHealthDisplayType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Humanoid::HumanoidHealthDisplayType>::GetSet *this)
{
  ;
}


// Address: 0x10f9330 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIlED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<long> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2897F48;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x10fa1f0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Color3> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2897E88;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x10fa220 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Color3> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2897E88;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x10fa2a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  __m128 v3; // xmm0
  __m128i v4; // xmm1
  const rbx::implementation::type_holder *holder; // rax
  int v7; // [rsp+Ch] [rbp-3Ch]

  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             instance);
  v7 = _mm_cvtsi128_si32(v4);
  value->_type = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  if ( !(_BYTE)byte_29F1F60 && __cxa_guard_acquire(&byte_29F1F60) )
  {
    xmmword_29F1F48 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3>::moveConstruct_func);
    qword_29F1F58 = (__int64)rbx::implementation::typed_holder<G3D::Color3>::destruct_func;
    __cxa_guard_release(&byte_29F1F60);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1F48 )
  {
    *(_DWORD *)value->value.data = v3.m128_i32[0];
    *(_DWORD *)&value->value.data[4] = _mm_shuffle_ps(v3, v3, 77).m128_u32[0];
    *(_DWORD *)&value->value.data[8] = v7;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    _mm_storel_ps((double *)value->value.data, v3);
    *(_DWORD *)&value->value.data[8] = v7;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F48;
  }
}


// Address: 0x10fa390 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __m128 v3; // xmm0
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *v4; // rbx
  __int64 v5; // [rsp+8h] [rbp-20h] BYREF
  float b; // [rsp+10h] [rbp-18h]
  G3D::Color3 v7; // 0:kr00_12.12

  v4 = this->getset.__ptr_.__value_;
  v7 = RBX::Reflection::Variant::get<G3D::Color3>(value);
  v3.m128_i32[0] = LODWORD(v7.r);
  v3.m128_i32[1] = LODWORD(v7.g);
  _mm_storel_ps((double *)&v5, v3);
  b = v7.b;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    &v5);
}


// Address: 0x10fa3d0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EE9copyValueEPKNS0_13DescribedBaseEPS5_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __m128 v3; // xmm0
  int v4; // xmm1_4
  __int64 v6; // [rsp+8h] [rbp-20h] BYREF
  int v7; // [rsp+10h] [rbp-18h]

  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             source);
  _mm_storel_ps((double *)&v6, v3);
  v7 = v4;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    &v6);
}


// Address: 0x10fa530 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIlED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<long> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2897F48;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x10fa5b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIlE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<long>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<long> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  __int64 v4; // r14
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<long>();
  if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
  {
    xmmword_29F1F68 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
    __cxa_guard_release(&byte_29F1F80);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1F68 )
  {
    *(_QWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_QWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F68;
  }
}


// Address: 0x10fa670 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIlE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<long>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<long> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *v4; // rbx
  __int64 v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<long>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x10fa6a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIlE9copyValueEPKNS0_13DescribedBaseEPS3_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<long>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<long> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  __int64 v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x10faf30 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *this)
{
  ;
}


// Address: 0x10fb350 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIlE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<long>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *this)
{
  ;
}


// Address: 0x1106230 | Name: _ZN3RBX10Reflection18PropertyDescriptor10Attributes10deprecatedERKNS0_16MemberDescriptorENS1_13FunctionalityE
RBX::Reflection::PropertyDescriptor::Attributes *__fastcall RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
        RBX::Reflection::PropertyDescriptor::Attributes *__return_ptr retstr,
        const RBX::Reflection::MemberDescriptor *preferred,
        RBX::Reflection::PropertyDescriptor::Functionality flags)
{
  retstr->flags = flags;
  retstr->isDeprecated = 1;
  retstr->preferred = preferred;
  return retstr;
}


// Address: 0x1106430 | Name: _ZNK3RBX10Reflection18PropertyDescriptor4readEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::PropertyDescriptor::read(
        const RBX::Reflection::PropertyDescriptor *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  if ( (*(_BYTE *)(&this->security + 1) & 8) != 0 )
    (*((void (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, RBX::Reflection::DescribedBase *, const XmlElement *, RBX::IReferenceBinder *))this->_vptr$Descriptor
     + 17))(
      this,
      instance,
      element,
      binder);
}


// Address: 0x1126ce0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_8InstanceEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Instance *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Instance *>::GetSet *this)
{
  ;
}


// Address: 0x112f870 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EEC2INS_9Scripting13DebuggerWatchEEEPKcSF_MT_S8_NS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Scripting::DebuggerWatch>(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        std::string *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Scripting::DebuggerWatch *)this);
  v10 = RBX::Reflection::Type::getSingleton<std::string>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287FE68;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_289AD38;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v11;
}


// Address: 0x112fbe0 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting13DebuggerWatchEED0Ev
// Alternative name is 'j__ZdlPv_387'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerWatch>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerWatch> *this)
{
  operator delete(this);
}


// Address: 0x112fbf0 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting13DebuggerWatchEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerWatch>::isReadOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerWatch> *this)
{
  return 0;
}


// Address: 0x112fc00 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting13DebuggerWatchEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerWatch>::isWriteOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerWatch> *this)
{
  return 0;
}


// Address: 0x112fc10 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting13DebuggerWatchEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerWatch>::getValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::string::basic_string(a1, *(_QWORD *)(a2 + 16) + a3);
  return a1;
}


// Address: 0x112fc30 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting13DebuggerWatchEE8setValueEPNS0_13DescribedBaseERKS8_
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerWatch>::setValue(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerWatch> *this,
        RBX::Reflection::DescribedBase *object,
        const std::string *value)
{
  size_t v3; // r8
  const void *v4; // r9
  std::string *member; // rcx
  unsigned __int64 v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  char *v13; // r12
  char *v14; // rsi
  unsigned __int64 v15; // rax
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerWatch>::ChangedMember changed; // rax
  RBX::Scripting::DebuggerWatch *v17; // rdi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> **p_desc; // r13

  member = this->member;
  v9 = *((unsigned __int8 *)member + (_QWORD)object);
  if ( (v9 & 1) != 0 )
    v10 = *(_QWORD *)((char *)member + (_QWORD)object + 8);
  else
    v10 = v9 >> 1;
  v11 = *(unsigned __int8 *)value;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)value + 1);
  else
    v12 = v11 >> 1;
  v13 = (char *)member + (_QWORD)object;
  if ( v10 == v12 )
  {
    if ( (v11 & 1) != 0 )
      v14 = (char *)*((_QWORD *)value + 2);
    else
      v14 = (char *)value + 1;
    if ( (v9 & 1) != 0 )
    {
      if ( !v10 || !memcmp(*((const void **)v13 + 2), v14, v10) )
        return;
    }
    else
    {
      if ( !v10 )
        return;
      member = (std::string *)((char *)member + (_QWORD)object + 1);
      v15 = v9 >> 1;
      v10 = 0;
      while ( *((_BYTE *)member + v10) == v14[v10] )
      {
        if ( v15 == ++v10 )
          return;
      }
    }
  }
  std::string::operator=((soap *)v13, (int)value, v10, member, v3, v4);
  changed = this->changed;
  if ( changed )
  {
    v17 = (RBX::Scripting::DebuggerWatch *)((char *)object + *(_QWORD *)this->gap20);
    if ( ((unsigned __int8)changed & 1) != 0 )
      changed = *(RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerWatch>::ChangedMember *)((char *)changed + *(_QWORD *)v17 - 1);
    desc = this->desc;
    p_desc = &this->desc;
    changed(v17, desc);
  }
  else
  {
    p_desc = &this->desc;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
}


// Address: 0x112fd30 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting13DebuggerWatchEE11equalValuesEPKNS0_13DescribedBaseESH_
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerWatch>::equalValues(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerWatch> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  std::string *member; // rcx
  unsigned __int64 v4; // r9
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v5; // r8
  unsigned __int64 v6; // rax
  bool result; // al
  char *v8; // rdx
  const void *v9; // rdx
  char *v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rsi

  member = this->member;
  v4 = *((unsigned __int8 *)member + (_QWORD)a);
  if ( (v4 & 1) != 0 )
    v5 = *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)a + 8);
  else
    v5 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v4 >> 1);
  v6 = *((unsigned __int8 *)member + (_QWORD)b);
  if ( (v6 & 1) != 0 )
  {
    if ( v5 != *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)b + 8) )
      return 0;
  }
  else if ( v5 != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v6 >> 1) )
  {
    return 0;
  }
  v8 = (char *)b + (_QWORD)member;
  if ( (v6 & 1) != 0 )
    v9 = (const void *)*((_QWORD *)v8 + 2);
  else
    v9 = v8 + 1;
  if ( (v4 & 1) != 0 )
  {
    return !v5 || memcmp(*(const void **)((char *)member + (_QWORD)a + 16), v9, (size_t)v5) == 0;
  }
  else
  {
    result = 1;
    if ( v5 )
    {
      v10 = (char *)member + (_QWORD)a + 1;
      v11 = v4 >> 1;
      v12 = 0;
      while ( v10[v12] == *((_BYTE *)v9 + v12) )
      {
        if ( v11 == ++v12 )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x1137190 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EEC2INS_9Scripting18DebuggerBreakpointEEEPKcS8_MT_iNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Scripting::DebuggerBreakpoint>(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        int *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Scripting::DebuggerBreakpoint *)this);
  v10 = RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287C868;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_289B648;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v11;
}


// Address: 0x1137280 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_9Scripting18DebuggerBreakpointEEEPKcS8_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Scripting::DebuggerBreakpoint>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Scripting::DebuggerBreakpoint *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_289B6A8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1137370 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EEC2INS_9Scripting18DebuggerBreakpointEEEPKcSF_MT_S8_NS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Scripting::DebuggerBreakpoint>(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        std::string *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Scripting::DebuggerBreakpoint *)this);
  v10 = RBX::Reflection::Type::getSingleton<std::string>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287FE68;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_289B708;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v11;
}


// Address: 0x1137790 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEED0Ev
// Alternative name is 'j__ZdlPv_391'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this)
{
  operator delete(this);
}


// Address: 0x11377a0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::isReadOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this)
{
  return 0;
}


// Address: 0x11377b0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::isWriteOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this)
{
  return 0;
}


// Address: 0x11377c0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE8getValueEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::getValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(_DWORD *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x11377d0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE8setValueEPNS0_13DescribedBaseERKi
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::setValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this,
        RBX::Reflection::DescribedBase *object,
        const int *value)
{
  int *member; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::ChangedMember changed; // rax
  RBX::Scripting::DebuggerBreakpoint *v7; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(int *)((char *)member + (_QWORD)object) != *value )
  {
    *(int *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Scripting::DebuggerBreakpoint *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1137830 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE11equalValuesEPKNS0_13DescribedBaseESA_
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::equalValues(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0x1137840 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEED0Ev
// Alternative name is 'j__ZdlPv_392'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this)
{
  operator delete(this);
}


// Address: 0x1137850 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this)
{
  return 0;
}


// Address: 0x1137860 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this)
{
  return 0;
}


// Address: 0x1137870 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1137880 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::ChangedMember changed; // rax
  RBX::Scripting::DebuggerBreakpoint *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Scripting::DebuggerBreakpoint *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x11378e0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE11equalValuesEPKNS0_13DescribedBaseESA_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x11378f0 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEED0Ev
// Alternative name is 'j__ZdlPv_393'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this)
{
  operator delete(this);
}


// Address: 0x1137900 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::isReadOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this)
{
  return 0;
}


// Address: 0x1137910 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::isWriteOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this)
{
  return 0;
}


// Address: 0x1137920 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::getValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::string::basic_string(a1, *(_QWORD *)(a2 + 16) + a3);
  return a1;
}


// Address: 0x1137940 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE8setValueEPNS0_13DescribedBaseERKS8_
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::setValue(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this,
        RBX::Reflection::DescribedBase *object,
        const std::string *value)
{
  size_t v3; // r8
  const void *v4; // r9
  std::string *member; // rcx
  unsigned __int64 v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  char *v13; // r12
  char *v14; // rsi
  unsigned __int64 v15; // rax
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::ChangedMember changed; // rax
  RBX::Scripting::DebuggerBreakpoint *v17; // rdi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> **p_desc; // r13

  member = this->member;
  v9 = *((unsigned __int8 *)member + (_QWORD)object);
  if ( (v9 & 1) != 0 )
    v10 = *(_QWORD *)((char *)member + (_QWORD)object + 8);
  else
    v10 = v9 >> 1;
  v11 = *(unsigned __int8 *)value;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)value + 1);
  else
    v12 = v11 >> 1;
  v13 = (char *)member + (_QWORD)object;
  if ( v10 == v12 )
  {
    if ( (v11 & 1) != 0 )
      v14 = (char *)*((_QWORD *)value + 2);
    else
      v14 = (char *)value + 1;
    if ( (v9 & 1) != 0 )
    {
      if ( !v10 || !memcmp(*((const void **)v13 + 2), v14, v10) )
        return;
    }
    else
    {
      if ( !v10 )
        return;
      member = (std::string *)((char *)member + (_QWORD)object + 1);
      v15 = v9 >> 1;
      v10 = 0;
      while ( *((_BYTE *)member + v10) == v14[v10] )
      {
        if ( v15 == ++v10 )
          return;
      }
    }
  }
  std::string::operator=((soap *)v13, (int)value, v10, member, v3, v4);
  changed = this->changed;
  if ( changed )
  {
    v17 = (RBX::Scripting::DebuggerBreakpoint *)((char *)object + *(_QWORD *)this->gap20);
    if ( ((unsigned __int8)changed & 1) != 0 )
      changed = *(RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::ChangedMember *)((char *)changed + *(_QWORD *)v17 - 1);
    desc = this->desc;
    p_desc = &this->desc;
    changed(v17, desc);
  }
  else
  {
    p_desc = &this->desc;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
}


// Address: 0x1137a40 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_9Scripting18DebuggerBreakpointEE11equalValuesEPKNS0_13DescribedBaseESH_
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint>::equalValues(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Scripting::DebuggerBreakpoint> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  std::string *member; // rcx
  unsigned __int64 v4; // r9
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v5; // r8
  unsigned __int64 v6; // rax
  bool result; // al
  char *v8; // rdx
  const void *v9; // rdx
  char *v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rsi

  member = this->member;
  v4 = *((unsigned __int8 *)member + (_QWORD)a);
  if ( (v4 & 1) != 0 )
    v5 = *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)a + 8);
  else
    v5 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v4 >> 1);
  v6 = *((unsigned __int8 *)member + (_QWORD)b);
  if ( (v6 & 1) != 0 )
  {
    if ( v5 != *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)b + 8) )
      return 0;
  }
  else if ( v5 != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v6 >> 1) )
  {
    return 0;
  }
  v8 = (char *)b + (_QWORD)member;
  if ( (v6 & 1) != 0 )
    v9 = (const void *)*((_QWORD *)v8 + 2);
  else
    v9 = v8 + 1;
  if ( (v4 & 1) != 0 )
  {
    return !v5 || memcmp(*(const void **)((char *)member + (_QWORD)a + 16), v9, (size_t)v5) == 0;
  }
  else
  {
    result = 1;
    if ( v5 )
    {
      v10 = (char *)member + (_QWORD)a + 1;
      v11 = v4 >> 1;
      v12 = 0;
      while ( v10[v12] == *((_BYTE *)v9 + v12) )
      {
        if ( v11 == ++v12 )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x11a8e70 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_289DFE8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x11a8ea0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_289DFE8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x11a8f20 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  const rbx::implementation::type_holder *holder; // rax
  _BYTE v5[16]; // [rsp+0h] [rbp-58h] BYREF
  void *v6; // [rsp+10h] [rbp-48h]
  char v7; // [rsp+18h] [rbp-40h]
  void *ptr; // [rsp+28h] [rbp-30h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9; // [rsp+30h] [rbp-28h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v10; // [rsp+38h] [rbp-20h] BYREF

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v5,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::ProtectedString>();
  if ( !(_BYTE)byte_29FC6F8 && __cxa_guard_acquire(&byte_29FC6F8) )
  {
    xmmword_29FC6E0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ProtectedString>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ProtectedString>::moveConstruct_func);
    qword_29FC6F0 = (__int64)rbx::implementation::typed_holder<RBX::ProtectedString>::destruct_func;
    __cxa_guard_release(&byte_29FC6F8);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FC6E0 )
  {
    RBX::ProtectedString::operator=((RBX::ProtectedString *)value->value.data, (RBX::ProtectedString *)v5);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)value->value.data, (RBX::ProtectedString *)v5);
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FC6E0;
  }
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v10);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v9);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  if ( (v5[0] & 1) != 0 )
    operator delete(v6);
}


// Address: 0x11a9080 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *v3; // rbx
  _BYTE v4[16]; // [rsp+0h] [rbp-58h] BYREF
  void *v5; // [rsp+10h] [rbp-48h]
  char v6; // [rsp+18h] [rbp-40h]
  void *ptr; // [rsp+28h] [rbp-30h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+30h] [rbp-28h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9; // [rsp+38h] [rbp-20h] BYREF

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::ProtectedString>((RBX::ProtectedString *)v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    v4);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v9);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  if ( (v4[0] & 1) != 0 )
    operator delete(v5);
}


// Address: 0x11a9140 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[16]; // [rsp+0h] [rbp-58h] BYREF
  void *v5; // [rsp+10h] [rbp-48h]
  char v6; // [rsp+18h] [rbp-40h]
  void *ptr; // [rsp+28h] [rbp-30h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+30h] [rbp-28h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9; // [rsp+38h] [rbp-20h] BYREF

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v9);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  if ( (v4[0] & 1) != 0 )
    operator delete(v5);
}


// Address: 0x11a98a0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *this)
{
  ;
}


// Address: 0x11ae9b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_289ED98;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x11aec40 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_289ED98;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x11aecc0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-20h] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ContentId,(RBX::ContentId*)0>(
    &value->value,
    (RBX::ContentId *)v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x11aed30 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *v3; // rbx
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::ContentId>(v4, value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x11aeda0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x11af2b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *this)
{
  ;
}


// Address: 0x11c9d70 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_13ScriptContextEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ScriptContext>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::ScriptContext *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28A0868;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x11d0180 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13ScriptContextEED0Ev
// Alternative name is 'j__ZdlPv_410'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ScriptContext>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ScriptContext> *this)
{
  operator delete(this);
}


// Address: 0x11d0190 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13ScriptContextEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ScriptContext>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ScriptContext> *this)
{
  return 0;
}


// Address: 0x11d01a0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13ScriptContextEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ScriptContext>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ScriptContext> *this)
{
  return 0;
}


// Address: 0x11d01b0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13ScriptContextEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ScriptContext>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ScriptContext> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x11d01c0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13ScriptContextEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ScriptContext>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ScriptContext> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ScriptContext>::ChangedMember changed; // rax
  RBX::ScriptContext *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::ScriptContext *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ScriptContext>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x11d0220 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13ScriptContextEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ScriptContext>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ScriptContext> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x11dd610 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EEC2INS_11LuaSettingsEEEPKcS7_MT_iNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::LuaSettings>(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        int *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::LuaSettings *)this);
  v10 = RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287C868;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28A13D8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v11;
}


// Address: 0x11dd700 | Name: _ZN3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EEC2INS_11LuaSettingsEEEPKcS7_MT_dNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundProp<RBX::LuaSettings>(
        RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        double *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::LuaSettings *)this);
  v10 = RBX::Reflection::Type::getSingleton<double>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883398;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28A1438;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *)v11;
}


// Address: 0x11dd7f0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_11LuaSettingsEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::LuaSettings>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::LuaSettings *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28A1498;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x11dd8e0 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EEC2INS_11LuaSettingsEEEPKcS7_MT_fNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::LuaSettings>(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        float *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::LuaSettings *)this);
  v10 = RBX::Reflection::Type::getSingleton<float>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883018;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28A14F8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v11;
}


// Address: 0x11ddd60 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEED0Ev
// Alternative name is 'j__ZdlPv_418'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this)
{
  operator delete(this);
}


// Address: 0x11ddd70 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::isReadOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this)
{
  return 0;
}


// Address: 0x11ddd80 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::isWriteOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this)
{
  return 0;
}


// Address: 0x11ddd90 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE8getValueEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::getValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(_DWORD *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x11ddda0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE8setValueEPNS0_13DescribedBaseERKi
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::setValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this,
        RBX::Reflection::DescribedBase *object,
        const int *value)
{
  int *member; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings>::ChangedMember changed; // rax
  RBX::LuaSettings *v7; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(int *)((char *)member + (_QWORD)object) != *value )
  {
    *(int *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::LuaSettings *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x11dde00 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::equalValues(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0x11dde10 | Name: _ZN3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEED0Ev
// Alternative name is 'j__ZdlPv_419'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this)
{
  operator delete(this);
}


// Address: 0x11dde20 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::isReadOnly(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this)
{
  return 0;
}


// Address: 0x11dde30 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::isWriteOnly(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this)
{
  return 0;
}


// Address: 0x11dde40 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE8getValueEPKNS0_13DescribedBaseE
double __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::getValue(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(double *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x11dde50 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE8setValueEPNS0_13DescribedBaseERKd
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::setValue(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this,
        RBX::Reflection::DescribedBase *object,
        const double *value)
{
  double *member; // rax
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings>::ChangedMember changed; // rax
  RBX::LuaSettings *v7; // rdi
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(double *)((char *)member + (_QWORD)object) != *value )
  {
    *(double *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::LuaSettings *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x11ddec0 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::equalValues(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  double *member; // rax
  __m128d v4; // rt1

  member = this->member;
  v4.m128d_f64[0] = *(double *)((char *)member + (_QWORD)a);
  return *(_OWORD *)&_mm_cmpeq_sd((__m128d)*(unsigned __int64 *)((char *)member + (_QWORD)b), v4) & 1;
}


// Address: 0x11ddee0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEED0Ev
// Alternative name is 'j__ZdlPv_420'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this)
{
  operator delete(this);
}


// Address: 0x11ddef0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this)
{
  return 0;
}


// Address: 0x11ddf00 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this)
{
  return 0;
}


// Address: 0x11ddf10 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x11ddf20 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings>::ChangedMember changed; // rax
  RBX::LuaSettings *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::LuaSettings *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x11ddf80 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x11ddf90 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEED0Ev
// Alternative name is 'j__ZdlPv_421'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this)
{
  operator delete(this);
}


// Address: 0x11ddfa0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this)
{
  return 0;
}


// Address: 0x11ddfb0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this)
{
  return 0;
}


// Address: 0x11ddfc0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x11ddfd0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings>::ChangedMember changed; // rax
  RBX::LuaSettings *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::LuaSettings *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x11de040 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_11LuaSettingsEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::LuaSettings>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::LuaSettings> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x1318870 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28A86B8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1318ec0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_10Soundscape12SoundChannelEEEPKcS8_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Soundscape::SoundChannel>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28A9048;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1319be0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28A86B8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1319c60 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-20h] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::Soundscape::SoundId>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::Soundscape::SoundId,(RBX::Soundscape::SoundId*)0>(
    &value->value,
    (RBX::Soundscape::SoundId *)v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1319cd0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *v3; // rbx
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::Soundscape::SoundId>(v4, value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1319d40 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEE9copyValueEPKNS0_13DescribedBaseEPS5_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x131add0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *this)
{
  ;
}


// Address: 0x131b1e0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape11RollOffModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::RollOffMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::RollOffMode>::GetSet *this)
{
  ;
}


// Address: 0x131b6c0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_10Soundscape12SoundChannelEED0Ev
// Alternative name is 'j__ZdlPv_476'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Soundscape::SoundChannel>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundChannel> *this)
{
  operator delete(this);
}


// Address: 0x131b6d0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_10Soundscape12SoundChannelEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Soundscape::SoundChannel>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundChannel> *this)
{
  return 0;
}


// Address: 0x131b6e0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_10Soundscape12SoundChannelEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Soundscape::SoundChannel>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundChannel> *this)
{
  return 0;
}


// Address: 0x131b6f0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_10Soundscape12SoundChannelEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Soundscape::SoundChannel>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundChannel> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x131b700 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_10Soundscape12SoundChannelEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Soundscape::SoundChannel>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundChannel> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundChannel>::ChangedMember changed; // rax
  RBX::Soundscape::SoundChannel *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Soundscape::SoundChannel *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundChannel>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x131b760 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_10Soundscape12SoundChannelEE11equalValuesEPKNS0_13DescribedBaseESA_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Soundscape::SoundChannel>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundChannel> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x131c830 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_10Soundscape10SoundGroupEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundGroup *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundGroup *>::GetSet *this)
{
  ;
}


// Address: 0x1345f50 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_10Soundscape12SoundServiceEED0Ev
// Alternative name is 'j__ZdlPv_505'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Soundscape::SoundService>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundService> *this)
{
  operator delete(this);
}


// Address: 0x1345f60 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_10Soundscape12SoundServiceEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Soundscape::SoundService>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundService> *this)
{
  return 0;
}


// Address: 0x1345f70 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_10Soundscape12SoundServiceEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Soundscape::SoundService>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundService> *this)
{
  return 0;
}


// Address: 0x1345f80 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_10Soundscape12SoundServiceEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Soundscape::SoundService>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundService> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1345f90 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_10Soundscape12SoundServiceEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Soundscape::SoundService>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundService> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundService>::ChangedMember changed; // rax
  RBX::Soundscape::SoundService *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Soundscape::SoundService *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundService>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1346000 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_10Soundscape12SoundServiceEE11equalValuesEPKNS0_13DescribedBaseESA_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Soundscape::SoundService>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Soundscape::SoundService> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x13460e0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape10ReverbTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::ReverbType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::ReverbType>::GetSet *this)
{
  ;
}


// Address: 0x13d2f80 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28B0308;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x13d2fb0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28B0308;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x13d3030 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  if ( !(_BYTE)byte_29FE248 && __cxa_guard_acquire(&byte_29FE248) )
  {
    xmmword_29FE230 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BrickColor>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BrickColor>::moveConstruct_func);
    qword_29FE240 = (__int64)rbx::implementation::typed_holder<RBX::BrickColor>::destruct_func;
    __cxa_guard_release(&byte_29FE248);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE230 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE230;
  }
}


// Address: 0x13d30f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *v4; // rbx
  __int64 v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  v4 = this->getset.__ptr_.__value_;
  LODWORD(v5[0]) = RBX::Reflection::Variant::get<RBX::BrickColor>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x13d3120 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _QWORD v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  LODWORD(v5[0]) = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                    + 4))(
                     this->getset.__ptr_.__value_,
                     source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *, RBX::Reflection::DescribedBase *, _QWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x13d3220 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_10AttachmentEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Attachment *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Attachment *>::GetSet *this)
{
  ;
}


// Address: 0x13d35e0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *this)
{
  ;
}


// Address: 0x1435fa0 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EEC2INS_10ArcHandlesEEEPKcS7_MT_iNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ArcHandles>(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        int *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::ArcHandles *)this);
  v10 = RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287C868;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28B66A8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v11;
}


// Address: 0x1436980 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Axes> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28B5F38;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x14369b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Axes> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28B5F38;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1436a30 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Axes> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::Axes>();
  if ( !(_BYTE)byte_29FE228 && __cxa_guard_acquire(&byte_29FE228) )
  {
    xmmword_29FE210 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Axes>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Axes>::moveConstruct_func);
    qword_29FE220 = (__int64)rbx::implementation::typed_holder<RBX::Axes>::destruct_func;
    __cxa_guard_release(&byte_29FE228);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE210 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE210;
  }
}


// Address: 0x1436af0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Axes> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *v4; // rbx
  __int64 v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  v4 = this->getset.__ptr_.__value_;
  LODWORD(v5[0]) = RBX::Reflection::Variant::get<RBX::Axes>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1436b20 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Axes> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _QWORD v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  LODWORD(v5[0]) = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                    + 4))(
                     this->getset.__ptr_.__value_,
                     source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *, RBX::Reflection::DescribedBase *, _QWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1436fb0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *this)
{
  ;
}


// Address: 0x1438340 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_10ArcHandlesEED0Ev
// Alternative name is 'j__ZdlPv_563'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ArcHandles>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ArcHandles> *this)
{
  operator delete(this);
}


// Address: 0x1438350 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_10ArcHandlesEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ArcHandles>::isReadOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ArcHandles> *this)
{
  return 0;
}


// Address: 0x1438360 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_10ArcHandlesEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ArcHandles>::isWriteOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ArcHandles> *this)
{
  return 0;
}


// Address: 0x1438370 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_10ArcHandlesEE8getValueEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ArcHandles>::getValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ArcHandles> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(_DWORD *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1438380 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_10ArcHandlesEE8setValueEPNS0_13DescribedBaseERKi
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ArcHandles>::setValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ArcHandles> *this,
        RBX::Reflection::DescribedBase *object,
        const int *value)
{
  int *member; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ArcHandles>::ChangedMember changed; // rax
  RBX::ArcHandles *v7; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(int *)((char *)member + (_QWORD)object) != *value )
  {
    *(int *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::ArcHandles *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ArcHandles>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x14383e0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_10ArcHandlesEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ArcHandles>::equalValues(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ArcHandles> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0x143aea0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_10PVInstanceEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PVInstance *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::PVInstance *>::GetSet *this)
{
  ;
}


// Address: 0x14a9690 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28B9A68;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x14a96c0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28B9A68;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x14a9740 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  __m128 v3; // xmm0
  const rbx::implementation::type_holder *holder; // rax

  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             instance);
  value->_type = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  if ( !(_BYTE)byte_29FE288 && __cxa_guard_acquire(&byte_29FE288) )
  {
    xmmword_29FE270 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::moveConstruct_func);
    qword_29FE280 = (__int64)rbx::implementation::typed_holder<G3D::Vector2>::destruct_func;
    __cxa_guard_release(&byte_29FE288);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE270 )
  {
    *(_DWORD *)value->value.data = v3.m128_i32[0];
    *(_DWORD *)&value->value.data[4] = _mm_shuffle_ps(v3, v3, 77).m128_u32[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    _mm_storel_ps((double *)value->value.data, v3);
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE270;
  }
}


// Address: 0x14a9820 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  double v3; // rax
  __m128 v4; // xmm0
  RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *v5; // rbx
  double v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v3;
  v5 = this->getset.__ptr_.__value_;
  *(G3D::Vector2 *)v4.m128_f32 = RBX::Reflection::Variant::get<G3D::Vector2>(value);
  _mm_storel_ps(v6, v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *, RBX::Reflection::DescribedBase *, double *))v5->_vptr$GetSet
   + 5))(
    v5,
    instance,
    v6);
}


// Address: 0x14a9850 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EE9copyValueEPKNS0_13DescribedBaseEPS5_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  double v3; // rax
  __m128 v4; // xmm0
  double v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v3;
  *(double *)v4.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             source);
  _mm_storel_ps(v6, v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *, RBX::Reflection::DescribedBase *, double *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v6);
}


// Address: 0x14ab250 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_6Camera10CameraTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Camera::CameraType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Camera::CameraType>::GetSet *this)
{
  ;
}


// Address: 0x14ab790 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *this)
{
  ;
}


// Address: 0x14bfbd0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28BC108;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x14c2a00 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28BC108;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x14c2a80 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-20h] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::TextureId,(RBX::TextureId*)0>(
    &value->value,
    (RBX::TextureId *)v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x14c2af0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *v3; // rbx
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::TextureId>(v4, value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x14c2b60 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x14c39d0 | Name: _ZN3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28BC108;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x14c3a10 | Name: _ZN3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EE15BoundPropGetSetINS_12ShirtGraphicEED0Ev
// Alternative name is 'j__ZdlPv_589'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ShirtGraphic>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ShirtGraphic> *this)
{
  operator delete(this);
}


// Address: 0x14c3a20 | Name: _ZNK3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EE15BoundPropGetSetINS_12ShirtGraphicEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ShirtGraphic>::isReadOnly(
        const RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ShirtGraphic> *this)
{
  return 0;
}


// Address: 0x14c3a30 | Name: _ZNK3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EE15BoundPropGetSetINS_12ShirtGraphicEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ShirtGraphic>::isWriteOnly(
        const RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ShirtGraphic> *this)
{
  return 0;
}


// Address: 0x14c3a40 | Name: _ZNK3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EE15BoundPropGetSetINS_12ShirtGraphicEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ShirtGraphic>::getValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::string::basic_string(a1, *(_QWORD *)(a2 + 16) + a3);
  return a1;
}


// Address: 0x14c3a60 | Name: _ZNK3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EE15BoundPropGetSetINS_12ShirtGraphicEE8setValueEPNS0_13DescribedBaseERKS2_
void __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ShirtGraphic>::setValue(
        const RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ShirtGraphic> *this,
        RBX::Reflection::DescribedBase *object,
        const RBX::TextureId *value)
{
  int v3; // r15d
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ShirtGraphic>::ChangedMember changed; // rax
  RBX::ShirtGraphic *v11; // rdi
  RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE> **p_desc; // rbx

  v3 = (int)value;
  if ( !RBX::operator==((const RBX::ContentId *)((char *)object + (unsigned __int64)this->member), value) )
  {
    std::string::operator=((soap *)((char *)object + (unsigned __int64)this->member), v3, v6, v7, v8, v9);
    changed = this->changed;
    if ( changed )
    {
      v11 = (RBX::ShirtGraphic *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ShirtGraphic>::ChangedMember *)((char *)changed + *(_QWORD *)v11 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v11, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x14c3ae0 | Name: _ZNK3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EE15BoundPropGetSetINS_12ShirtGraphicEE11equalValuesEPKNS0_13DescribedBaseESA_
bool __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ShirtGraphic>::equalValues(
        const RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ShirtGraphic> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return RBX::operator==(
           (const RBX::ContentId *)((char *)a + (unsigned __int64)this->member),
           (const RBX::ContentId *)((char *)b + (unsigned __int64)this->member));
}


// Address: 0x14c3c50 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *this)
{
  ;
}


// Address: 0x14c3c60 | Name: _ZN3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EE15BoundPropGetSetINS_8ClothingEED0Ev
// Alternative name is 'j__ZdlPv_591'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Clothing>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Clothing> *this)
{
  operator delete(this);
}


// Address: 0x14c3c70 | Name: _ZNK3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EE15BoundPropGetSetINS_8ClothingEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Clothing>::isReadOnly(
        const RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Clothing> *this)
{
  return 0;
}


// Address: 0x14c3c80 | Name: _ZNK3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EE15BoundPropGetSetINS_8ClothingEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Clothing>::isWriteOnly(
        const RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Clothing> *this)
{
  return 0;
}


// Address: 0x14c3c90 | Name: _ZNK3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EE15BoundPropGetSetINS_8ClothingEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Clothing>::getValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::string::basic_string(a1, *(_QWORD *)(a2 + 16) + a3);
  return a1;
}


// Address: 0x14c3cb0 | Name: _ZNK3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EE15BoundPropGetSetINS_8ClothingEE8setValueEPNS0_13DescribedBaseERKS2_
void __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Clothing>::setValue(
        const RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Clothing> *this,
        RBX::Reflection::DescribedBase *object,
        const RBX::TextureId *value)
{
  int v3; // r15d
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Clothing>::ChangedMember changed; // rax
  RBX::Clothing *v11; // rdi
  RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE> **p_desc; // rbx

  v3 = (int)value;
  if ( !RBX::operator==((const RBX::ContentId *)((char *)object + (unsigned __int64)this->member), value) )
  {
    std::string::operator=((soap *)((char *)object + (unsigned __int64)this->member), v3, v6, v7, v8, v9);
    changed = this->changed;
    if ( changed )
    {
      v11 = (RBX::Clothing *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Clothing>::ChangedMember *)((char *)changed + *(_QWORD *)v11 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v11, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x14c3d30 | Name: _ZNK3RBX10Reflection9BoundPropINS_9TextureIdELNS0_10MutabilityE1EE15BoundPropGetSetINS_8ClothingEE11equalValuesEPKNS0_13DescribedBaseESA_
bool __fastcall RBX::Reflection::BoundProp<RBX::TextureId,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Clothing>::equalValues(
        const RBX::Reflection::BoundProp<RBX::TextureId,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Clothing> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return RBX::operator==(
           (const RBX::ContentId *)((char *)a + (unsigned __int64)this->member),
           (const RBX::ContentId *)((char *)b + (unsigned __int64)this->member));
}


// Address: 0x14c4570 | Name: _ZN3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28B0308;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x14c45b0 | Name: _ZN3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EE15BoundPropGetSetINS_4SkinEED0Ev
// Alternative name is 'j__ZdlPv_595'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Skin>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Skin> *this)
{
  operator delete(this);
}


// Address: 0x14c45c0 | Name: _ZNK3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EE15BoundPropGetSetINS_4SkinEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Skin>::isReadOnly(
        const RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Skin> *this)
{
  return 0;
}


// Address: 0x14c45d0 | Name: _ZNK3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EE15BoundPropGetSetINS_4SkinEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Skin>::isWriteOnly(
        const RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Skin> *this)
{
  return 0;
}


// Address: 0x14c45e0 | Name: _ZNK3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EE15BoundPropGetSetINS_4SkinEE8getValueEPKNS0_13DescribedBaseE
RBX::BrickColor __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Skin>::getValue(
        const RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Skin> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(RBX::BrickColor *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x14c45f0 | Name: _ZNK3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EE15BoundPropGetSetINS_4SkinEE8setValueEPNS0_13DescribedBaseERKS2_
void __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Skin>::setValue(
        const RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Skin> *this,
        RBX::Reflection::DescribedBase *object,
        const RBX::BrickColor *value)
{
  RBX::BrickColor *member; // rax
  RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Skin>::ChangedMember changed; // rax
  RBX::Skin *v7; // rdi
  RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(RBX::BrickColor::Number *)((char *)&member->number + (_QWORD)object) != value->number )
  {
    *(RBX::BrickColor *)((char *)member + (_QWORD)object) = (RBX::BrickColor)value->number;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Skin *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Skin>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x14c4650 | Name: _ZNK3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EE15BoundPropGetSetINS_4SkinEE11equalValuesEPKNS0_13DescribedBaseESA_
bool __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Skin>::equalValues(
        const RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Skin> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0x153a210 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EEC2INS_13ClickDetectorEEEPKcS7_MT_fNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ClickDetector>(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        float *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::ClickDetector *)this);
  v10 = RBX::Reflection::Type::getSingleton<float>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883018;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28C0CA8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v11;
}


// Address: 0x153ba00 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_13ClickDetectorEED0Ev
// Alternative name is 'j__ZdlPv_614'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ClickDetector>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ClickDetector> *this)
{
  operator delete(this);
}


// Address: 0x153ba10 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_13ClickDetectorEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ClickDetector>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ClickDetector> *this)
{
  return 0;
}


// Address: 0x153ba20 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_13ClickDetectorEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ClickDetector>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ClickDetector> *this)
{
  return 0;
}


// Address: 0x153ba30 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_13ClickDetectorEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ClickDetector>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ClickDetector> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x153ba40 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_13ClickDetectorEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ClickDetector>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ClickDetector> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ClickDetector>::ChangedMember changed; // rax
  RBX::ClickDetector *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::ClickDetector *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ClickDetector>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x153bab0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_13ClickDetectorEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ClickDetector>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ClickDetector> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x1555f70 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28C2CA8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1556850 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28C2BE8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1556880 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28C2BE8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1556900 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  void *ptr[4]; // [rsp+8h] [rbp-20h] BYREF

  (*((void (__fastcall **)(void **, RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    ptr,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::ColorSequence>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ColorSequence,(RBX::ColorSequence*)0>(
    &value->value,
    (RBX::ColorSequence *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1556970 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *v3; // rbx
  void *ptr[6]; // [rsp+8h] [rbp-30h] BYREF

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::ColorSequence>((RBX::ColorSequence *)ptr, (__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *, RBX::Reflection::DescribedBase *, void **))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x15569e0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  void *ptr[6]; // [rsp+8h] [rbp-30h] BYREF

  (*((void (__fastcall **)(void **, RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    ptr,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *, RBX::Reflection::DescribedBase *, void **))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1556b30 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28C2CA8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1556bb0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  void *ptr[4]; // [rsp+8h] [rbp-20h] BYREF

  (*((void (__fastcall **)(void **, RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    ptr,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::NumberSequence>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::NumberSequence,(RBX::NumberSequence*)0>(
    &value->value,
    (RBX::NumberSequence *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1556c20 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  double v3; // xmm0_8
  double v4; // xmm1_8
  float v5; // xmm2_4
  RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *v6; // rbx
  void *ptr[6]; // [rsp+8h] [rbp-30h] BYREF

  v6 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::NumberSequence>((RBX::NumberSequence *)ptr, (__int64)value, v3, v4, v5);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *, RBX::Reflection::DescribedBase *, void **))v6->_vptr$GetSet
   + 5))(
    v6,
    instance,
    ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1556c90 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  void *ptr[6]; // [rsp+8h] [rbp-30h] BYREF

  (*((void (__fastcall **)(void **, RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    ptr,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *, RBX::Reflection::DescribedBase *, void **))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1556df0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28C2D68;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1556e20 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28C2D68;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1556ea0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  __m128 v3; // xmm0
  const rbx::implementation::type_holder *holder; // rax

  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::NumberRange>();
  if ( !(_BYTE)byte_29FE3A8 && __cxa_guard_acquire(&byte_29FE3A8) )
  {
    xmmword_29FE390 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberRange>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberRange>::moveConstruct_func);
    qword_29FE3A0 = (__int64)rbx::implementation::typed_holder<RBX::NumberRange>::destruct_func;
    __cxa_guard_release(&byte_29FE3A8);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE390 )
  {
    _mm_storel_ps((double *)value->value.data, v3);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    _mm_storel_ps((double *)value->value.data, v3);
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE390;
  }
}


// Address: 0x1556f70 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  double v3; // rax
  __m128 v4; // xmm0
  RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *v5; // rbx
  double v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v3;
  v5 = this->getset.__ptr_.__value_;
  *(RBX::NumberRange *)v4.m128_f32 = RBX::Reflection::Variant::get<RBX::NumberRange>(value);
  _mm_storel_ps(v6, v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *, RBX::Reflection::DescribedBase *, double *))v5->_vptr$GetSet
   + 5))(
    v5,
    instance,
    v6);
}


// Address: 0x1556fa0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  double v3; // rax
  __m128 v4; // xmm0
  double v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v3;
  *(double *)v4.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             source);
  _mm_storel_ps(v6, v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *, RBX::Reflection::DescribedBase *, double *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v6);
}


// Address: 0x15579b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13ColorSequenceEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::GetSet *this)
{
  ;
}


// Address: 0x1557ae0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_14NumberSequenceEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::GetSet *this)
{
  ;
}


// Address: 0x1557f10 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *this)
{
  ;
}


// Address: 0x1558180 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_8NormalIdEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NormalId>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::NormalId>::GetSet *this)
{
  ;
}


// Address: 0x15982a0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_9WorkspaceEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Workspace *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Workspace *>::GetSet *this)
{
  ;
}


// Address: 0x15989f0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_14GameAvatarTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GameAvatarType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GameAvatarType>::GetSet *this)
{
  ;
}


// Address: 0x1598b00 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_16R15CollisionTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::R15CollisionType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::R15CollisionType>::GetSet *this)
{
  ;
}


// Address: 0x1598c10 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_23AvatarJointPositionTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::AvatarJointPositionType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::AvatarJointPositionType>::GetSet *this)
{
  ;
}


// Address: 0x1598c20 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9DataModel11CreatorTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DataModel::CreatorType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::DataModel::CreatorType>::GetSet *this)
{
  ;
}


// Address: 0x1598d50 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9DataModel5GenreEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DataModel::Genre>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::DataModel::Genre>::GetSet *this)
{
  ;
}


// Address: 0x1598e80 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9DataModel16GearGenreSettingEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DataModel::GearGenreSetting>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::DataModel::GearGenreSetting>::GetSet *this)
{
  ;
}


// Address: 0x15d3ad0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13DataModelMesh7LODTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DataModelMesh::LODType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::DataModelMesh::LODType>::GetSet *this)
{
  ;
}


// Address: 0x1617c90 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_13DebugSettingsEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::DebugSettings>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::DebugSettings *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28CC688;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1619dc0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13DebugSettingsEED0Ev
// Alternative name is 'j__ZdlPv_683'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::DebugSettings>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::DebugSettings> *this)
{
  operator delete(this);
}


// Address: 0x1619dd0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13DebugSettingsEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::DebugSettings>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::DebugSettings> *this)
{
  return 0;
}


// Address: 0x1619de0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13DebugSettingsEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::DebugSettings>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::DebugSettings> *this)
{
  return 0;
}


// Address: 0x1619df0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13DebugSettingsEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::DebugSettings>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::DebugSettings> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1619e00 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13DebugSettingsEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::DebugSettings>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::DebugSettings> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::DebugSettings>::ChangedMember changed; // rax
  RBX::DebugSettings *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::DebugSettings *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::DebugSettings>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1619e60 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13DebugSettingsEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::DebugSettings>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::DebugSettings> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1619f40 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13TaskScheduler16ThreadPoolConfigEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TaskScheduler::ThreadPoolConfig>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TaskScheduler::ThreadPoolConfig>::GetSet *this)
{
  ;
}


// Address: 0x161a0c0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_4Time12SampleMethodEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Time::SampleMethod>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Time::SampleMethod>::GetSet *this)
{
  ;
}


// Address: 0x1623190 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28CE208;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1623300 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28CE208;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1623380 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-20h] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::MeshId>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::MeshId,(RBX::MeshId*)0>(
    &value->value,
    (RBX::MeshId *)v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x16233f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *v3; // rbx
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::MeshId>(v4, value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1623460 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1623a20 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *this)
{
  ;
}


// Address: 0x16fe8a0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_4HoleEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Hole *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Hole *>::GetSet *this)
{
  ;
}


// Address: 0x16feb40 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_7Feature9TopBottomEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Feature::TopBottom>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Feature::TopBottom>::GetSet *this)
{
  ;
}


// Address: 0x16feb50 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_7Feature9LeftRightEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Feature::LeftRight>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Feature::LeftRight>::GetSet *this)
{
  ;
}


// Address: 0x16fec20 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_7Feature5InOutEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Feature::InOut>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Feature::InOut>::GetSet *this)
{
  ;
}


// Address: 0x1708800 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EEC2INS_9ExplosionEEEPKcS7_MT_fNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Explosion>(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        float *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Explosion *)this);
  v10 = RBX::Reflection::Type::getSingleton<float>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883018;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28D83E8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v11;
}


// Address: 0x17088f0 | Name: _ZN3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EEC2INS_9ExplosionEEEPKcS9_MT_S3_NS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Explosion>(
        RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        G3D::Vector3 *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Explosion *)this);
  v10 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_28D8448;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28D8508;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *)v11;
}


// Address: 0x17089e0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_9ExplosionEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Explosion>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Explosion *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28D8568;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1709920 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEED0Ev
// Alternative name is 'j__ZdlPv_779'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this)
{
  operator delete(this);
}


// Address: 0x1709930 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this)
{
  return 0;
}


// Address: 0x1709940 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this)
{
  return 0;
}


// Address: 0x1709950 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1709960 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion>::ChangedMember changed; // rax
  RBX::Explosion *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Explosion *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x17099d0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x17099f0 | Name: _ZN3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2892548;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1709a30 | Name: _ZN3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEED0Ev
// Alternative name is 'j__ZdlPv_780'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this)
{
  operator delete(this);
}


// Address: 0x1709a40 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::isReadOnly(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this)
{
  return 0;
}


// Address: 0x1709a50 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::isWriteOnly(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this)
{
  return 0;
}


// Address: 0x1709a60 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE8getValueEPKNS0_13DescribedBaseE
G3D::Vector3 __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::getValue(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this,
        const RBX::Reflection::DescribedBase *object)
{
  G3D::Vector3 *member; // rax
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  member = this->member;
  *(_QWORD *)&result.x = *(_QWORD *)((char *)&member->x + (_QWORD)object);
  result.z = *(float *)((char *)&member->z + (_QWORD)object);
  return result;
}


// Address: 0x1709a70 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE8setValueEPNS0_13DescribedBaseERKS3_
void __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::setValue(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this,
        RBX::Reflection::DescribedBase *object,
        const G3D::Vector3 *value)
{
  G3D::Vector3 *v5; // rax
  RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion>::ChangedMember changed; // rax
  RBX::Explosion *v7; // rdi
  RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE> **p_desc; // rbx

  v5 = (G3D::Vector3 *)((char *)object + (unsigned __int64)this->member);
  if ( v5->x != value->x || v5->y != value->y || v5->z != value->z )
  {
    *v5 = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Explosion *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1709b00 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE11equalValuesEPKNS0_13DescribedBaseESB_
bool __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::equalValues(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  G3D::Vector3 *member; // rax
  __m128 v4; // rt1
  _BOOL4 v5; // eax

  member = this->member;
  if ( *(float *)((char *)&member->x + (_QWORD)a) == *(float *)((char *)&member->x + (_QWORD)b) )
  {
    if ( *(float *)((char *)&member->y + (_QWORD)a) == *(float *)((char *)&member->y + (_QWORD)b) )
    {
      v4.m128_i32[0] = *(_DWORD *)((char *)&member->z + (_QWORD)a);
      return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)&member->z + (_QWORD)b), v4)) & 1;
    }
    else
    {
      LOBYTE(v5) = 0;
    }
  }
  else
  {
    LOBYTE(v5) = 0;
  }
  return v5;
}


// Address: 0x1709b40 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEED0Ev
// Alternative name is 'j__ZdlPv_781'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this)
{
  operator delete(this);
}


// Address: 0x1709b50 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this)
{
  return 0;
}


// Address: 0x1709b60 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this)
{
  return 0;
}


// Address: 0x1709b70 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1709b80 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion>::ChangedMember changed; // rax
  RBX::Explosion *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Explosion *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1709be0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9ExplosionEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Explosion>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Explosion> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1709bf0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9Explosion13ExplosionTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Explosion::ExplosionType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Explosion::ExplosionType>::GetSet *this)
{
  ;
}


// Address: 0x1723a10 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17GameBasicSettings11ControlModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::ControlMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::ControlMode>::GetSet *this)
{
  ;
}


// Address: 0x1723a20 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17GameBasicSettings10CameraModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::CameraMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::CameraMode>::GetSet *this)
{
  ;
}


// Address: 0x1723af0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17GameBasicSettings23TouchCameraMovementModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::TouchCameraMovementMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::TouchCameraMovementMode>::GetSet *this)
{
  ;
}


// Address: 0x1723c80 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17GameBasicSettings26ComputerCameraMovementModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::ComputerCameraMovementMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::ComputerCameraMovementMode>::GetSet *this)
{
  ;
}


// Address: 0x1723d50 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17GameBasicSettings17TouchMovementModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::TouchMovementMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::TouchMovementMode>::GetSet *this)
{
  ;
}


// Address: 0x1723d60 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17GameBasicSettings20ComputerMovementModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::ComputerMovementMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::ComputerMovementMode>::GetSet *this)
{
  ;
}


// Address: 0x1723e30 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17GameBasicSettings20RenderQualitySettingEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::RenderQualitySetting>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::RenderQualitySetting>::GetSet *this)
{
  ;
}


// Address: 0x1723fc0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17GameBasicSettings12RotationTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::RotationType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GameBasicSettings::RotationType>::GetSet *this)
{
  ;
}


// Address: 0x1730520 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EEC2INS_12GameSettingsEEEPKcS7_MT_iNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        int *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::GameSettings *)this);
  v10 = RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287C868;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28DC0E8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v11;
}


// Address: 0x1730610 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_12GameSettingsEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::GameSettings *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28DC148;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1730700 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EEC2INS_12GameSettingsEEEPKcS7_MT_fNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        float *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::GameSettings *)this);
  v10 = RBX::Reflection::Type::getSingleton<float>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883018;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28DC1A8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v11;
}


// Address: 0x17318b0 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEED0Ev
// Alternative name is 'j__ZdlPv_803'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this)
{
  operator delete(this);
}


// Address: 0x17318c0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::isReadOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this)
{
  return 0;
}


// Address: 0x17318d0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::isWriteOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this)
{
  return 0;
}


// Address: 0x17318e0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE8getValueEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::getValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(_DWORD *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x17318f0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE8setValueEPNS0_13DescribedBaseERKi
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::setValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this,
        RBX::Reflection::DescribedBase *object,
        const int *value)
{
  int *member; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings>::ChangedMember changed; // rax
  RBX::GameSettings *v7; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(int *)((char *)member + (_QWORD)object) != *value )
  {
    *(int *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::GameSettings *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1731950 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::equalValues(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0x1731960 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEED0Ev
// Alternative name is 'j__ZdlPv_804'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this)
{
  operator delete(this);
}


// Address: 0x1731970 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this)
{
  return 0;
}


// Address: 0x1731980 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this)
{
  return 0;
}


// Address: 0x1731990 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x17319a0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings>::ChangedMember changed; // rax
  RBX::GameSettings *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::GameSettings *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1731a00 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1731a10 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEED0Ev
// Alternative name is 'j__ZdlPv_805'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this)
{
  operator delete(this);
}


// Address: 0x1731a20 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this)
{
  return 0;
}


// Address: 0x1731a30 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this)
{
  return 0;
}


// Address: 0x1731a40 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1731a50 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings>::ChangedMember changed; // rax
  RBX::GameSettings *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::GameSettings *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1731ac0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12GameSettingsEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GameSettings>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GameSettings> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x1731e10 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12GameSettings12VideoQualityEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GameSettings::VideoQuality>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GameSettings::VideoQuality>::GetSet *this)
{
  ;
}


// Address: 0x1755540 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_17LocalizationTableEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::LocalizationTable *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::LocalizationTable *>::GetSet *this)
{
  ;
}


// Address: 0x1788830 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_5Frame5StyleEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Frame::Style>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Frame::Style>::GetSet *this)
{
  ;
}


// Address: 0x1791f40 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17GuiLayerCollector14ZIndexBehaviorEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GuiLayerCollector::ZIndexBehavior>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GuiLayerCollector::ZIndexBehavior>::GetSet *this)
{
  ;
}


// Address: 0x17a8b60 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28E1008;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x17a9810 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EEC2INS_9GuiObjectEEEPKcS7_MT_iNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiObject>(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        int *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::GuiObject *)this);
  v10 = RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287C868;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28E2498;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v11;
}


// Address: 0x17aa900 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EEC2INS_9GuiButtonEEEPKcS7_MT_iNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiButton>(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        int *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::GuiButton *)this);
  v10 = RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287C868;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28E2B08;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v11;
}


// Address: 0x17abf10 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28E1008;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x17abf90 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::getVariantHelper<RBX::UDim2>(this, instance, value, 0);
}


// Address: 0x17abfa0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet *v3; // rbx
  RBX::UDim2 v4; // [rsp+8h] [rbp-20h] BYREF

  v3 = this->getset.__ptr_.__value_;
  v4 = RBX::Reflection::Variant::get<RBX::UDim2>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet *, RBX::Reflection::DescribedBase *, RBX::UDim2 *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    &v4);
}


// Address: 0x17abfe0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v4; // rdx
  _QWORD v5[4]; // [rsp+8h] [rbp-20h] BYREF

  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  v5[1] = v4;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet *, RBX::Reflection::DescribedBase *, _QWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x17ac020 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EE16getVariantHelperIS2_EEvPKNS0_13DescribedBaseERNS0_7VariantEPN5boost9enable_ifINS0_28is_supported_reflection_typeIT_vEEvE4typeE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::getVariantHelper<RBX::UDim2>(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value,
        boost::enable_if_c<true,void>::type *dummy)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r14
  const rbx::implementation::type_holder *holder; // rax

  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet *, const RBX::Reflection::DescribedBase *, RBX::Reflection::Variant *, boost::enable_if_c<true,void>::type *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance,
         value,
         dummy);
  v7 = v6;
  value->_type = RBX::Reflection::Type::getSingleton<RBX::UDim2>();
  if ( !(_BYTE)byte_29FE1C8 && __cxa_guard_acquire(&byte_29FE1C8) )
  {
    xmmword_29FE1B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::moveConstruct_func);
    qword_29FE1C0 = (__int64)rbx::implementation::typed_holder<RBX::UDim2>::destruct_func;
    __cxa_guard_release(&byte_29FE1C8);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE1B0 )
  {
    *(_QWORD *)value->value.data = v5;
    *(_QWORD *)&value->value.data[8] = v7;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_QWORD *)value->value.data = v5;
    *(_QWORD *)&value->value.data[8] = v7;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE1B0;
  }
}


// Address: 0x17ae900 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet *this)
{
  ;
}


// Address: 0x17aee20 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9GuiObject14SizeConstraintEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GuiObject::SizeConstraint>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GuiObject::SizeConstraint>::GetSet *this)
{
  ;
}


// Address: 0x17aeef0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9GuiObject10BorderModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GuiObject::BorderMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GuiObject::BorderMode>::GetSet *this)
{
  ;
}


// Address: 0x17b4260 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_9GuiObjectEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GuiObject *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GuiObject *>::GetSet *this)
{
  ;
}


// Address: 0x17b4460 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9GuiObjectEED0Ev
// Alternative name is 'j__ZdlPv_835'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GuiObject>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiObject> *this)
{
  operator delete(this);
}


// Address: 0x17b4470 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9GuiObjectEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GuiObject>::isReadOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiObject> *this)
{
  return 0;
}


// Address: 0x17b4480 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9GuiObjectEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GuiObject>::isWriteOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiObject> *this)
{
  return 0;
}


// Address: 0x17b4490 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9GuiObjectEE8getValueEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GuiObject>::getValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiObject> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(_DWORD *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x17b44a0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9GuiObjectEE8setValueEPNS0_13DescribedBaseERKi
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GuiObject>::setValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiObject> *this,
        RBX::Reflection::DescribedBase *object,
        const int *value)
{
  int *member; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiObject>::ChangedMember changed; // rax
  RBX::GuiObject *v7; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(int *)((char *)member + (_QWORD)object) != *value )
  {
    *(int *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::GuiObject *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiObject>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x17b4500 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9GuiObjectEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GuiObject>::equalValues(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiObject> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0x17b7320 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9GuiButtonEED0Ev
// Alternative name is 'j__ZdlPv_836'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GuiButton>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiButton> *this)
{
  operator delete(this);
}


// Address: 0x17b7330 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9GuiButtonEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GuiButton>::isReadOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiButton> *this)
{
  return 0;
}


// Address: 0x17b7340 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9GuiButtonEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GuiButton>::isWriteOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiButton> *this)
{
  return 0;
}


// Address: 0x17b7350 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9GuiButtonEE8getValueEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GuiButton>::getValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiButton> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(_DWORD *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x17b7360 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9GuiButtonEE8setValueEPNS0_13DescribedBaseERKi
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GuiButton>::setValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiButton> *this,
        RBX::Reflection::DescribedBase *object,
        const int *value)
{
  int *member; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiButton>::ChangedMember changed; // rax
  RBX::GuiButton *v7; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(int *)((char *)member + (_QWORD)object) != *value )
  {
    *(int *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::GuiButton *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiButton>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x17b73c0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_9GuiButtonEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::GuiButton>::equalValues(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::GuiButton> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0x17b74d0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9GuiButton5StyleEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GuiButton::Style>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GuiButton::Style>::GetSet *this)
{
  ;
}


// Address: 0x17bd6a0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_20ExtrudedPartInstance16VisualTrussStyleEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ExtrudedPartInstance::VisualTrussStyle>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ExtrudedPartInstance::VisualTrussStyle>::GetSet *this)
{
  ;
}


// Address: 0x17da230 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_6FolderEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Folder *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Folder *>::GetSet *this)
{
  ;
}


// Address: 0x17e6f90 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_10DialogRoot13DialogPurposeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DialogRoot::DialogPurpose>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::DialogRoot::DialogPurpose>::GetSet *this)
{
  ;
}


// Address: 0x17e7060 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_10DialogRoot10DialogToneEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DialogRoot::DialogTone>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::DialogRoot::DialogTone>::GetSet *this)
{
  ;
}


// Address: 0x17e7130 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_10DialogRoot18DialogBehaviorTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DialogRoot::DialogBehaviorType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::DialogRoot::DialogBehaviorType>::GetSet *this)
{
  ;
}


// Address: 0x17eb680 | Name: _ZNK3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::isPropertyHiddenInStudio(
        const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  int v3; // eax

  if ( p == &stru_2A50360 )
  {
    v3 = 1;
  }
  else
  {
    if ( p != &stru_2A50410 )
      return 0;
    v3 = 2;
  }
  return *((_DWORD *)this + 374) != v3;
}


// Address: 0x17ec420 | Name: _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::isPropertyHiddenInStudio(
        const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  int v3; // eax

  if ( p == &stru_2A4FBB8 )
  {
    v3 = 1;
  }
  else
  {
    if ( p != &stru_2A4FC68 )
      return 0;
    v3 = 2;
  }
  return *((_DWORD *)this + 524) != v3;
}


// Address: 0x17fb820 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EEC2INS_6RocketEEEPKcS7_MT_fNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Rocket>(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        float *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Rocket *)this);
  v10 = RBX::Reflection::Type::getSingleton<float>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883018;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28EB848;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v11;
}


// Address: 0x17fb910 | Name: _ZN3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EEC2INS_6RocketEEEPKcS9_MT_S3_NS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Rocket>(
        RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        G3D::Vector3 *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Rocket *)this);
  v10 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_28D8448;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28EB7E8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *)v11;
}


// Address: 0x17fba00 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_6RocketEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Rocket>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Rocket *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28EB8A8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x17fe990 | Name: _ZN3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEED0Ev
// Alternative name is 'j__ZdlPv_866'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this)
{
  operator delete(this);
}


// Address: 0x17fe9a0 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::isReadOnly(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this)
{
  return 0;
}


// Address: 0x17fe9b0 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::isWriteOnly(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this)
{
  return 0;
}


// Address: 0x17fe9c0 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE8getValueEPKNS0_13DescribedBaseE
G3D::Vector3 __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::getValue(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this,
        const RBX::Reflection::DescribedBase *object)
{
  G3D::Vector3 *member; // rax
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  member = this->member;
  *(_QWORD *)&result.x = *(_QWORD *)((char *)&member->x + (_QWORD)object);
  result.z = *(float *)((char *)&member->z + (_QWORD)object);
  return result;
}


// Address: 0x17fe9d0 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE8setValueEPNS0_13DescribedBaseERKS3_
void __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::setValue(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this,
        RBX::Reflection::DescribedBase *object,
        const G3D::Vector3 *value)
{
  G3D::Vector3 *v5; // rax
  RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket>::ChangedMember changed; // rax
  RBX::Rocket *v7; // rdi
  RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE> **p_desc; // rbx

  v5 = (G3D::Vector3 *)((char *)object + (unsigned __int64)this->member);
  if ( v5->x != value->x || v5->y != value->y || v5->z != value->z )
  {
    *v5 = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Rocket *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x17fea60 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE11equalValuesEPKNS0_13DescribedBaseESB_
bool __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::equalValues(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  G3D::Vector3 *member; // rax
  __m128 v4; // rt1
  _BOOL4 v5; // eax

  member = this->member;
  if ( *(float *)((char *)&member->x + (_QWORD)a) == *(float *)((char *)&member->x + (_QWORD)b) )
  {
    if ( *(float *)((char *)&member->y + (_QWORD)a) == *(float *)((char *)&member->y + (_QWORD)b) )
    {
      v4.m128_i32[0] = *(_DWORD *)((char *)&member->z + (_QWORD)a);
      return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)&member->z + (_QWORD)b), v4)) & 1;
    }
    else
    {
      LOBYTE(v5) = 0;
    }
  }
  else
  {
    LOBYTE(v5) = 0;
  }
  return v5;
}


// Address: 0x17feaa0 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEED0Ev
// Alternative name is 'j__ZdlPv_867'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this)
{
  operator delete(this);
}


// Address: 0x17feab0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this)
{
  return 0;
}


// Address: 0x17feac0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this)
{
  return 0;
}


// Address: 0x17fead0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x17feae0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket>::ChangedMember changed; // rax
  RBX::Rocket *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Rocket *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x17feb50 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x17feb70 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEED0Ev
// Alternative name is 'j__ZdlPv_868'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this)
{
  operator delete(this);
}


// Address: 0x17feb80 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this)
{
  return 0;
}


// Address: 0x17feb90 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this)
{
  return 0;
}


// Address: 0x17feba0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x17febb0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket>::ChangedMember changed; // rax
  RBX::Rocket *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Rocket *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x17fec10 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_6RocketEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Rocket>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Rocket> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x17fef20 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_8BodyGyroEED0Ev
// Alternative name is 'j__ZdlPv_869'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyGyro>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyGyro> *this)
{
  operator delete(this);
}


// Address: 0x17fef30 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_8BodyGyroEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyGyro>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyGyro> *this)
{
  return 0;
}


// Address: 0x17fef40 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_8BodyGyroEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyGyro>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyGyro> *this)
{
  return 0;
}


// Address: 0x17fef50 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_8BodyGyroEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyGyro>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyGyro> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x17fef60 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_8BodyGyroEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyGyro>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyGyro> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyGyro>::ChangedMember changed; // rax
  RBX::BodyGyro *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::BodyGyro *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyGyro>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x17fefd0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_8BodyGyroEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyGyro>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyGyro> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x17ff340 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12BodyPositionEED0Ev
// Alternative name is 'j__ZdlPv_872'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyPosition>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyPosition> *this)
{
  operator delete(this);
}


// Address: 0x17ff350 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12BodyPositionEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyPosition>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyPosition> *this)
{
  return 0;
}


// Address: 0x17ff360 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12BodyPositionEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyPosition>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyPosition> *this)
{
  return 0;
}


// Address: 0x17ff370 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12BodyPositionEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyPosition>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyPosition> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x17ff380 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12BodyPositionEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyPosition>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyPosition> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyPosition>::ChangedMember changed; // rax
  RBX::BodyPosition *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::BodyPosition *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyPosition>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x17ff3f0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12BodyPositionEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyPosition>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyPosition> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x17ff8b0 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12BodyVelocityEED0Ev
// Alternative name is 'j__ZdlPv_874'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyVelocity>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyVelocity> *this)
{
  operator delete(this);
}


// Address: 0x17ff8c0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12BodyVelocityEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyVelocity>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyVelocity> *this)
{
  return 0;
}


// Address: 0x17ff8d0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12BodyVelocityEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyVelocity>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyVelocity> *this)
{
  return 0;
}


// Address: 0x17ff8e0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12BodyVelocityEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyVelocity>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyVelocity> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x17ff8f0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12BodyVelocityEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyVelocity>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyVelocity> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyVelocity>::ChangedMember changed; // rax
  RBX::BodyVelocity *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::BodyVelocity *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyVelocity>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x17ff960 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_12BodyVelocityEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyVelocity>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyVelocity> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x17ffbd0 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_19BodyAngularVelocityEED0Ev
// Alternative name is 'j__ZdlPv_876'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyAngularVelocity>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyAngularVelocity> *this)
{
  operator delete(this);
}


// Address: 0x17ffbe0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_19BodyAngularVelocityEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyAngularVelocity>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyAngularVelocity> *this)
{
  return 0;
}


// Address: 0x17ffbf0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_19BodyAngularVelocityEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyAngularVelocity>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyAngularVelocity> *this)
{
  return 0;
}


// Address: 0x17ffc00 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_19BodyAngularVelocityEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyAngularVelocity>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyAngularVelocity> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x17ffc10 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_19BodyAngularVelocityEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyAngularVelocity>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyAngularVelocity> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyAngularVelocity>::ChangedMember changed; // rax
  RBX::BodyAngularVelocity *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::BodyAngularVelocity *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyAngularVelocity>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x17ffc80 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_19BodyAngularVelocityEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::BodyAngularVelocity>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::BodyAngularVelocity> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x180a940 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EEC2INS_7HandlesEEEPKcS7_MT_iNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Handles>(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        int *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Handles *)this);
  v10 = RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287C868;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28F0FF8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v11;
}


// Address: 0x180b880 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Faces> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28F0AB8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x180b8b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Faces> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28F0AB8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x180b930 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Faces> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::Faces>();
  if ( !(_BYTE)byte_29FE208 && __cxa_guard_acquire(&byte_29FE208) )
  {
    xmmword_29FE1F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Faces>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Faces>::moveConstruct_func);
    qword_29FE200 = (__int64)rbx::implementation::typed_holder<RBX::Faces>::destruct_func;
    __cxa_guard_release(&byte_29FE208);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE1F0 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE1F0;
  }
}


// Address: 0x180b9f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Faces> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet *v4; // rbx
  __int64 v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  v4 = this->getset.__ptr_.__value_;
  LODWORD(v5[0]) = RBX::Reflection::Variant::get<RBX::Faces>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x180ba20 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Faces> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _QWORD v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  LODWORD(v5[0]) = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                    + 4))(
                     this->getset.__ptr_.__value_,
                     source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet *, RBX::Reflection::DescribedBase *, _QWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x180bcb0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_7Handles11VisualStyleEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Handles::VisualStyle>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Handles::VisualStyle>::GetSet *this)
{
  ;
}


// Address: 0x180bdc0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet *this)
{
  ;
}


// Address: 0x180cf90 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_7HandlesEED0Ev
// Alternative name is 'j__ZdlPv_900'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Handles>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Handles> *this)
{
  operator delete(this);
}


// Address: 0x180cfa0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_7HandlesEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Handles>::isReadOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Handles> *this)
{
  return 0;
}


// Address: 0x180cfb0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_7HandlesEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Handles>::isWriteOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Handles> *this)
{
  return 0;
}


// Address: 0x180cfc0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_7HandlesEE8getValueEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Handles>::getValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Handles> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(_DWORD *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x180cfd0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_7HandlesEE8setValueEPNS0_13DescribedBaseERKi
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Handles>::setValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Handles> *this,
        RBX::Reflection::DescribedBase *object,
        const int *value)
{
  int *member; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Handles>::ChangedMember changed; // rax
  RBX::Handles *v7; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(int *)((char *)member + (_QWORD)object) != *value )
  {
    *(int *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Handles *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Handles>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x180d030 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_7HandlesEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Handles>::equalValues(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Handles> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0x18129b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9HopperBin7BinTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::HopperBin::BinType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::HopperBin::BinType>::GetSet *this)
{
  ;
}


// Address: 0x1812a80 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9HopperBinEED0Ev
// Alternative name is 'j__ZdlPv_905'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::HopperBin>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HopperBin> *this)
{
  operator delete(this);
}


// Address: 0x1812a90 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9HopperBinEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::HopperBin>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HopperBin> *this)
{
  return 0;
}


// Address: 0x1812aa0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9HopperBinEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::HopperBin>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HopperBin> *this)
{
  return 0;
}


// Address: 0x1812ab0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9HopperBinEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::HopperBin>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HopperBin> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1812ac0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9HopperBinEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::HopperBin>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HopperBin> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HopperBin>::ChangedMember changed; // rax
  RBX::HopperBin *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::HopperBin *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HopperBin>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1812b20 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_9HopperBinEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::HopperBin>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HopperBin> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1824400 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_11HttpServiceEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::HttpService>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::HttpService *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28F3518;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1828130 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11HttpServiceEED0Ev
// Alternative name is 'j__ZdlPv_908'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::HttpService>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HttpService> *this)
{
  operator delete(this);
}


// Address: 0x1828140 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11HttpServiceEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::HttpService>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HttpService> *this)
{
  return 0;
}


// Address: 0x1828150 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11HttpServiceEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::HttpService>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HttpService> *this)
{
  return 0;
}


// Address: 0x1828160 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11HttpServiceEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::HttpService>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HttpService> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1828170 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11HttpServiceEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::HttpService>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HttpService> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HttpService>::ChangedMember changed; // rax
  RBX::HttpService *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::HttpService *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HttpService>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x18281d0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11HttpServiceEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::HttpService>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::HttpService> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x18432b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Rect2DEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28F4298;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x18432e0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Rect2DEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_28F4298;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1843360 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Rect2DEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  const rbx::implementation::type_holder *holder; // rax

  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             instance);
  value->_type = RBX::Reflection::Type::getSingleton<G3D::Rect2D>();
  if ( !(_BYTE)byte_29FE428 && __cxa_guard_acquire(&byte_29FE428) )
  {
    xmmword_29FE410 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Rect2D>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Rect2D>::moveConstruct_func);
    qword_29FE420 = (__int64)rbx::implementation::typed_holder<G3D::Rect2D>::destruct_func;
    __cxa_guard_release(&byte_29FE428);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE410 )
  {
    *(__m128d *)value->value.data = _mm_unpacklo_pd((__m128d)v3, (__m128d)v4);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    _mm_storel_ps((double *)value->value.data, v3);
    _mm_storel_ps((double *)&value->value.data[8], v4);
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE410;
  }
}


// Address: 0x1843440 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Rect2DEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet *v5; // rbx
  G3D::Rect2D v6; // kr00_16
  __m128 v7[2]; // [rsp+8h] [rbp-20h] BYREF

  v5 = this->getset.__ptr_.__value_;
  v6 = RBX::Reflection::Variant::get<G3D::Rect2D>(value);
  *(G3D::Vector2 *)v4.m128_f32 = v6.max;
  *(G3D::Vector2 *)v3.m128_f32 = v6.min;
  v7[0] = _mm_movelh_ps(v3, v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet *, RBX::Reflection::DescribedBase *, __m128 *))v5->_vptr$GetSet
   + 5))(
    v5,
    instance,
    v7);
}


// Address: 0x1843480 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Rect2DEE9copyValueEPKNS0_13DescribedBaseEPS5_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v6[2]; // [rsp+8h] [rbp-20h] BYREF

  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             source);
  v6[0] = _mm_movelh_ps(v3, v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet *, RBX::Reflection::DescribedBase *, __m128 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v6);
}


// Address: 0x18442c0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Rect2DEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet *this)
{
  ;
}


// Address: 0x1844540 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9GuiObject10ImageScaleEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::GuiObject::ImageScale>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::GuiObject::ImageScale>::GetSet *this)
{
  ;
}


// Address: 0x1849660 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_6CameraEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Camera *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Camera *>::GetSet *this)
{
  ;
}


// Address: 0x184ed80 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11InputObject13UserInputTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::InputObject::UserInputType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::InputObject::UserInputType>::GetSet *this)
{
  ;
}


// Address: 0x184ee50 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11InputObject14UserInputStateEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::InputObject::UserInputState>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::InputObject::UserInputState>::GetSet *this)
{
  ;
}


// Address: 0x184efb0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_7KeyCodeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::KeyCode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::KeyCode>::GetSet *this)
{
  ;
}


// Address: 0x186cf90 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_18LightingTechnologyEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::LightingTechnology>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::LightingTechnology>::GetSet *this)
{
  ;
}


// Address: 0x186d060 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEED0Ev
// Alternative name is 'j__ZdlPv_962'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this)
{
  operator delete(this);
}


// Address: 0x186d070 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this)
{
  return 0;
}


// Address: 0x186d080 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this)
{
  return 0;
}


// Address: 0x186d090 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x186d0a0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting>::ChangedMember changed; // rax
  RBX::Lighting *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Lighting *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x186d110 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x186d130 | Name: _ZN3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2897E88;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x186d170 | Name: _ZN3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEED0Ev
// Alternative name is 'j__ZdlPv_963'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this)
{
  operator delete(this);
}


// Address: 0x186d180 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::isReadOnly(
        const RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this)
{
  return 0;
}


// Address: 0x186d190 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::isWriteOnly(
        const RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this)
{
  return 0;
}


// Address: 0x186d1a0 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE8getValueEPKNS0_13DescribedBaseE
G3D::Color3 __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::getValue(
        const RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this,
        const RBX::Reflection::DescribedBase *object)
{
  G3D::Color3 *member; // rax
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  member = this->member;
  *(_QWORD *)&result.r = *(_QWORD *)((char *)&member->r + (_QWORD)object);
  result.b = *(float *)((char *)&member->b + (_QWORD)object);
  return result;
}


// Address: 0x186d1b0 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE8setValueEPNS0_13DescribedBaseERKS3_
void __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::setValue(
        const RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this,
        RBX::Reflection::DescribedBase *object,
        const G3D::Color3 *value)
{
  float *v5; // rax
  float *v6; // rcx
  __m128i v7; // xmm2
  float g; // esi
  RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting>::ChangedMember changed; // rax
  RBX::Lighting *v10; // rdi
  RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE> **p_desc; // rbx

  v5 = (float *)((char *)object + (unsigned __int64)this->member);
  if ( *v5 == value->r )
  {
    v6 = v5 + 1;
    v7 = _mm_cvtsi32_si128(LODWORD(value->g));
    g = COERCE_FLOAT(_mm_cvtsi128_si32(v7));
    if ( v5[1] == *(float *)v7.m128i_i32 && v5[2] == value->b )
      return;
  }
  else
  {
    g = value->g;
    v6 = v5 + 1;
  }
  *v5 = value->r;
  *v6 = g;
  v5[2] = value->b;
  changed = this->changed;
  if ( changed )
  {
    v10 = (RBX::Lighting *)((char *)object + *(_QWORD *)this->gap20);
    if ( ((unsigned __int8)changed & 1) != 0 )
      changed = *(RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting>::ChangedMember *)((char *)v10->_vptr$EventSource + (unsigned __int64)changed - 1);
    desc = this->desc;
    p_desc = &this->desc;
    changed(v10, desc);
  }
  else
  {
    p_desc = &this->desc;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
}


// Address: 0x186d260 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE11equalValuesEPKNS0_13DescribedBaseESB_
bool __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::equalValues(
        const RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  G3D::Color3 *member; // rax
  __m128 v4; // rt1
  _BOOL4 v5; // eax

  member = this->member;
  if ( *(float *)((char *)&member->r + (_QWORD)a) == *(float *)((char *)&member->r + (_QWORD)b) )
  {
    if ( *(float *)((char *)&member->g + (_QWORD)a) == *(float *)((char *)&member->g + (_QWORD)b) )
    {
      v4.m128_i32[0] = *(_DWORD *)((char *)&member->b + (_QWORD)a);
      return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)&member->b + (_QWORD)b), v4)) & 1;
    }
    else
    {
      LOBYTE(v5) = 0;
    }
  }
  else
  {
    LOBYTE(v5) = 0;
  }
  return v5;
}


// Address: 0x186d2a0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEED0Ev
// Alternative name is 'j__ZdlPv_964'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this)
{
  operator delete(this);
}


// Address: 0x186d2b0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this)
{
  return 0;
}


// Address: 0x186d2c0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this)
{
  return 0;
}


// Address: 0x186d2d0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x186d2e0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting>::ChangedMember changed; // rax
  RBX::Lighting *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Lighting *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x186d340 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_8LightingEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Lighting>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Lighting> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x18e26f0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2901558;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x18e2870 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2901618;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x18e4950 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2901558;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x18e49d0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-20h] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::BinaryString>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::BinaryString,(RBX::BinaryString*)0>(
    &value->value,
    (RBX::BinaryString *)v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x18e4a40 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *v3; // rbx
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::BinaryString>((__int64)v4, (__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x18e4ab0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x18e4b20 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2901618;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x18e4ba0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  __int64 v4; // r15
  int v5; // edx
  int v6; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  v6 = v5;
  value->_type = RBX::Reflection::Type::getSingleton<RBX::Region3int16>();
  if ( !(_BYTE)byte_29FE488 && __cxa_guard_acquire(&byte_29FE488) )
  {
    xmmword_29FE470 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3int16>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3int16>::moveConstruct_func);
    qword_29FE480 = (__int64)rbx::implementation::typed_holder<RBX::Region3int16>::destruct_func;
    __cxa_guard_release(&byte_29FE488);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE470 )
  {
    *(_QWORD *)value->value.data = v4;
    *(_DWORD *)&value->value.data[8] = v6;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_QWORD *)value->value.data = v4;
    *(_DWORD *)&value->value.data[8] = v6;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE470;
  }
}


// Address: 0x18e4c70 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *v3; // rbx
  RBX::Region3int16 v4; // [rsp+8h] [rbp-20h] BYREF

  v3 = this->getset.__ptr_.__value_;
  v4 = RBX::Reflection::Variant::get<RBX::Region3int16>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *, RBX::Reflection::DescribedBase *, RBX::Region3int16 *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    &v4);
}


// Address: 0x18e4cb0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  int v4; // edx
  __int64 v5; // [rsp+8h] [rbp-20h] BYREF
  int v6; // [rsp+10h] [rbp-18h]

  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         source);
  v6 = v4;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    &v5);
}


// Address: 0x18e8280 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *this)
{
  ;
}


// Address: 0x18e8590 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *this)
{
  ;
}


// Address: 0x18f6b60 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_14RenderFidelityEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RenderFidelity>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::RenderFidelity>::GetSet *this)
{
  ;
}


// Address: 0x1900e90 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_6RbxRayEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2907978;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x19013f0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_6RbxRayEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2907978;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1901470 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RbxRayEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  const rbx::implementation::type_holder *holder; // rax
  __int128 v5; // [rsp+8h] [rbp-30h] BYREF
  __int64 v6; // [rsp+18h] [rbp-20h]

  (*((void (__fastcall **)(__int128 *, RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &v5,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::RbxRay>();
  if ( !(_BYTE)byte_29FE1E8 && __cxa_guard_acquire(&byte_29FE1E8) )
  {
    xmmword_29FE1D0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RbxRay>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RbxRay>::moveConstruct_func);
    qword_29FE1E0 = (__int64)rbx::implementation::typed_holder<RBX::RbxRay>::destruct_func;
    __cxa_guard_release(&byte_29FE1E8);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE1D0 )
  {
    *(_QWORD *)&value->value.data[16] = v6;
    *(_OWORD *)value->value.data = v5;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_QWORD *)&value->value.data[16] = v6;
    *(_OWORD *)value->value.data = v5;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE1D0;
  }
}


// Address: 0x1901560 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RbxRayEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *v3; // rbx
  RBX::RbxRay v4; // [rsp+8h] [rbp-30h] BYREF

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::RbxRay>(&v4, value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *, RBX::Reflection::DescribedBase *, RBX::RbxRay *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    &v4);
}


// Address: 0x19015a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RbxRayEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[48]; // [rsp+8h] [rbp-30h] BYREF

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
}


// Address: 0x1902d70 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_6RbxRayEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *this)
{
  ;
}


// Address: 0x1922160 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_290A5D8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x19222e0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_290A698;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x19227b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_290A968;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1924910 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_290A5D8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1924990 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  const rbx::implementation::type_holder *holder; // rax
  __int128 v5; // [rsp+8h] [rbp-30h] BYREF
  __int64 v6; // [rsp+18h] [rbp-20h]

  (*((void (__fastcall **)(__int128 *, RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &v5,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>();
  if ( !(_BYTE)byte_29FE448 && __cxa_guard_acquire(&byte_29FE448) )
  {
    xmmword_29FE430 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::moveConstruct_func);
    qword_29FE440 = (__int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::destruct_func;
    __cxa_guard_release(&byte_29FE448);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE430 )
  {
    *(_QWORD *)&value->value.data[16] = v6;
    *(_OWORD *)value->value.data = v5;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_QWORD *)&value->value.data[16] = v6;
    *(_OWORD *)value->value.data = v5;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE430;
  }
}


// Address: 0x1924a80 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *v3; // rbx
  RBX::PhysicalProperties v4; // [rsp+8h] [rbp-30h] BYREF

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::PhysicalProperties>(&v4, value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *, RBX::Reflection::DescribedBase *, RBX::PhysicalProperties *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    &v4);
}


// Address: 0x1924ac0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[48]; // [rsp+8h] [rbp-30h] BYREF

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
}


// Address: 0x1924c30 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_290A698;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1924cb0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // ebp
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<G3D::Color3uint8>();
  if ( !(_BYTE)byte_29FE268 && __cxa_guard_acquire(&byte_29FE268) )
  {
    xmmword_29FE250 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3uint8>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3uint8>::moveConstruct_func);
    qword_29FE260 = (__int64)rbx::implementation::typed_holder<G3D::Color3uint8>::destruct_func;
    __cxa_guard_release(&byte_29FE268);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE250 )
  {
    *(_WORD *)value->value.data = v4;
    value->value.data[2] = BYTE2(v4);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_WORD *)value->value.data = v4;
    value->value.data[2] = BYTE2(v4);
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE250;
  }
}


// Address: 0x1924d80 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *v4; // rbx
  int v5; // eax
  __int64 v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v3;
  v4 = this->getset.__ptr_.__value_;
  *(G3D::Color3uint8 *)&v5 = RBX::Reflection::Variant::get<G3D::Color3uint8>(value);
  LOWORD(v6) = v5;
  BYTE2(v6) = BYTE2(v5);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    &v6);
}


// Address: 0x1924dc0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EE9copyValueEPKNS0_13DescribedBaseEPS5_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  __int64 v5; // rax
  __int64 v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v3;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         source);
  LOWORD(v6) = v5;
  BYTE2(v6) = BYTE2(v5);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    &v6);
}


// Address: 0x1925bc0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_290A968;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1925c40 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  __int64 v4; // r14
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::SystemAddress>();
  if ( !(_BYTE)byte_29FE368 && __cxa_guard_acquire(&byte_29FE368) )
  {
    *(__m128i *)&xmmword_29FE350 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SystemAddress>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SystemAddress>::moveConstruct_func);
    qword_29FE360 = (__int64)rbx::implementation::typed_holder<RBX::SystemAddress>::destruct_func;
    __cxa_guard_release(&byte_29FE368);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE350 )
  {
    *(_DWORD *)value->value.data = v4;
    *(_WORD *)&value->value.data[4] = WORD2(v4);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_QWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE350;
  }
}


// Address: 0x1925d10 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::SystemAddress v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::GetSet *v4; // rbx
  RBX::SystemAddress v5; // [rsp+0h] [rbp-18h] BYREF

  v5 = v3;
  v4 = this->getset.__ptr_.__value_;
  v5 = RBX::Reflection::Variant::get<RBX::SystemAddress>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::GetSet *, RBX::Reflection::DescribedBase *, RBX::SystemAddress *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    &v5);
}


// Address: 0x1925d40 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  __int64 v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x19269c0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEEC2ERNS0_15ClassDescriptorEPKcS8_NSt3__110unique_ptrINS4_6GetSetENS9_14default_deleteISB_EEEENS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *this,
        RBX::Reflection::ClassDescriptor *classDescriptor,
        const char *name,
        const char *category,
        std::unique_ptr<RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet,std::default_delete<RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet> > getset,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  int (**v12)(void); // rdi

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
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    classDescriptor,
    &stru_2A5F400,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->_vptr$Descriptor = (int (**)(void))&off_2890AD8;
  v12 = getset.__ptr_.__value_->_vptr$GetSet;
  getset.__ptr_.__value_->_vptr$GetSet = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *)v12;
  if ( v12 )
  {
    if ( (*((unsigned __int8 (__fastcall **)(int (**)(void)))*v12 + 3))(v12) )
      *((_BYTE *)&this->security + 4) &= 0xEBu;
    if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *))this->_vptr$Descriptor
          + 3))(this) )
      *((_BYTE *)&this->security + 4) &= 0xF3u;
  }
}


// Address: 0x1927cf0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *this)
{
  ;
}


// Address: 0x1928160 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *this)
{
  ;
}


// Address: 0x19283e0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_16NetworkOwnershipEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NetworkOwnership>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::NetworkOwnership>::GetSet *this)
{
  ;
}


// Address: 0x1928a60 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::GetSet *this)
{
  ;
}


// Address: 0x19356e0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12PartInstance10FormFactorEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PartInstance::FormFactor>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::PartInstance::FormFactor>::GetSet *this)
{
  ;
}


// Address: 0x1940e20 | Name: _ZN3RBX15PhysicsSettings19setUseCSGv2EditableEb
void __fastcall RBX::PhysicsSettings::setUseCSGv2Editable(bool value)
{
  *((_BYTE *)&prop_UseCSGv2.security + 4) = (2 * value) | *(_BYTE *)(&prop_UseCSGv2.security + 1) & 0xFD;
}


// Address: 0x1941d50 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13EThrottleTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::EThrottleType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::EThrottleType>::GetSet *this)
{
  ;
}


// Address: 0x1947fd0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12PartInstance14LegacyPartTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PartInstance::LegacyPartType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::PartInstance::LegacyPartType>::GetSet *this)
{
  ;
}


// Address: 0x1961370 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EEC2INS_6PlayerEEEPKcSE_MT_S8_NS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Player>(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        std::string *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr(0);
  v10 = RBX::Reflection::Type::getSingleton<std::string>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287FE68;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2926148;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v11;
}


// Address: 0x1961600 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EEC2INS_6PlayerEEEPKcS7_MT_fNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Player>(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        float *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr(0);
  v10 = RBX::Reflection::Type::getSingleton<float>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883018;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_29263C8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v11;
}


// Address: 0x19710f0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_13ModelInstanceEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ModelInstance *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ModelInstance *>::GetSet *this)
{
  ;
}


// Address: 0x1971720 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_13SpawnLocationEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SpawnLocation *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::SpawnLocation *>::GetSet *this)
{
  ;
}


// Address: 0x1972460 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_6PlayerEED0Ev
// Alternative name is 'j__ZdlPv_1053'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Player>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player> *this)
{
  operator delete(this);
}


// Address: 0x1972470 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_6PlayerEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Player>::isReadOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player> *this)
{
  return 0;
}


// Address: 0x1972480 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_6PlayerEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Player>::isWriteOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player> *this)
{
  return 0;
}


// Address: 0x1972490 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_6PlayerEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Player>::getValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::string::basic_string(a1, *(_QWORD *)(a2 + 16) + a3);
  return a1;
}


// Address: 0x19724b0 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_6PlayerEE8setValueEPNS0_13DescribedBaseERKS8_
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Player>::setValue(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player> *this,
        RBX::Reflection::DescribedBase *object,
        const std::string *value)
{
  size_t v3; // r8
  const void *v4; // r9
  std::string *member; // rcx
  unsigned __int64 v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  char *v13; // r12
  char *v14; // rsi
  unsigned __int64 v15; // rax
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player>::ChangedMember changed; // rax
  RBX::Player *v17; // rdi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> **p_desc; // r13

  member = this->member;
  v9 = *((unsigned __int8 *)member + (_QWORD)object);
  if ( (v9 & 1) != 0 )
    v10 = *(_QWORD *)((char *)member + (_QWORD)object + 8);
  else
    v10 = v9 >> 1;
  v11 = *(unsigned __int8 *)value;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)value + 1);
  else
    v12 = v11 >> 1;
  v13 = (char *)member + (_QWORD)object;
  if ( v10 == v12 )
  {
    if ( (v11 & 1) != 0 )
      v14 = (char *)*((_QWORD *)value + 2);
    else
      v14 = (char *)value + 1;
    if ( (v9 & 1) != 0 )
    {
      if ( !v10 || !memcmp(*((const void **)v13 + 2), v14, v10) )
        return;
    }
    else
    {
      if ( !v10 )
        return;
      member = (std::string *)((char *)member + (_QWORD)object + 1);
      v15 = v9 >> 1;
      v10 = 0;
      while ( *((_BYTE *)member + v10) == v14[v10] )
      {
        if ( v15 == ++v10 )
          return;
      }
    }
  }
  std::string::operator=((soap *)v13, (int)value, v10, member, v3, v4);
  changed = this->changed;
  if ( changed )
  {
    v17 = (RBX::Player *)((char *)object + *(_QWORD *)this->gap20);
    if ( ((unsigned __int8)changed & 1) != 0 )
      changed = *(RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player>::ChangedMember *)((char *)changed + *(_QWORD *)v17 - 1);
    desc = this->desc;
    p_desc = &this->desc;
    changed(v17, desc);
  }
  else
  {
    p_desc = &this->desc;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
}


// Address: 0x19725b0 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_6PlayerEE11equalValuesEPKNS0_13DescribedBaseESG_
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Player>::equalValues(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  std::string *member; // rcx
  unsigned __int64 v4; // r9
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v5; // r8
  unsigned __int64 v6; // rax
  bool result; // al
  char *v8; // rdx
  const void *v9; // rdx
  char *v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rsi

  member = this->member;
  v4 = *((unsigned __int8 *)member + (_QWORD)a);
  if ( (v4 & 1) != 0 )
    v5 = *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)a + 8);
  else
    v5 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v4 >> 1);
  v6 = *((unsigned __int8 *)member + (_QWORD)b);
  if ( (v6 & 1) != 0 )
  {
    if ( v5 != *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)b + 8) )
      return 0;
  }
  else if ( v5 != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v6 >> 1) )
  {
    return 0;
  }
  v8 = (char *)b + (_QWORD)member;
  if ( (v6 & 1) != 0 )
    v9 = (const void *)*((_QWORD *)v8 + 2);
  else
    v9 = v8 + 1;
  if ( (v4 & 1) != 0 )
  {
    return !v5 || memcmp(*(const void **)((char *)member + (_QWORD)a + 16), v9, (size_t)v5) == 0;
  }
  else
  {
    result = 1;
    if ( v5 )
    {
      v10 = (char *)member + (_QWORD)a + 1;
      v11 = v4 >> 1;
      v12 = 0;
      while ( v10[v12] == *((_BYTE *)v9 + v12) )
      {
        if ( v11 == ++v12 )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x1972eb0 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_6PlayerEED0Ev
// Alternative name is 'j__ZdlPv_1055'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Player>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player> *this)
{
  operator delete(this);
}


// Address: 0x1972ec0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_6PlayerEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Player>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player> *this)
{
  return 0;
}


// Address: 0x1972ed0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_6PlayerEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Player>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player> *this)
{
  return 0;
}


// Address: 0x1972ee0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_6PlayerEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Player>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1972ef0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_6PlayerEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Player>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player>::ChangedMember changed; // rax
  RBX::Player *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Player *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1972f60 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_6PlayerEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Player>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Player> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x1972f80 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_6Player8ChatModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Player::ChatMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Player::ChatMode>::GetSet *this)
{
  ;
}


// Address: 0x1973080 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_6Player15ChatPrivacyModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Player::ChatPrivacyMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Player::ChatPrivacyMode>::GetSet *this)
{
  ;
}


// Address: 0x1973320 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_4TeamEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Team *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Team *>::GetSet *this)
{
  ;
}


// Address: 0x19734e0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_14MembershipTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MembershipType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::MembershipType>::GetSet *this)
{
  ;
}


// Address: 0x1977550 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_20StarterPlayerService32DeveloperTouchCameraMovementModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::GetSet *this)
{
  ;
}


// Address: 0x19777d0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_20StarterPlayerService35DeveloperComputerCameraMovementModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::GetSet *this)
{
  ;
}


// Address: 0x1977a50 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_20StarterPlayerService28DeveloperCameraOcclusionModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::GetSet *this)
{
  ;
}


// Address: 0x1977d90 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_20StarterPlayerService26DeveloperTouchMovementModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::StarterPlayerService::DeveloperTouchMovementMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::StarterPlayerService::DeveloperTouchMovementMode>::GetSet *this)
{
  ;
}


// Address: 0x1977f50 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_20StarterPlayerService29DeveloperComputerMovementModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::StarterPlayerService::DeveloperComputerMovementMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::StarterPlayerService::DeveloperComputerMovementMode>::GetSet *this)
{
  ;
}


// Address: 0x19b97f0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13BasePlayerGui17ScreenOrientationEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BasePlayerGui::ScreenOrientation>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::BasePlayerGui::ScreenOrientation>::GetSet *this)
{
  ;
}


// Address: 0x19c4d20 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::isPropertyHiddenInStudio(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return (p == &stru_2A41D00
       || p == &stru_2A88070
       || p == &stru_2A87FA0
       || p == &stru_2A88008
       || p == &stru_2A87E40
       || p == &stru_2A87EF0)
      && (*(bool (__fastcall **)(const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 496LL))(this);
}


// Address: 0x19c7140 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::isPropertyHiddenInStudio(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return (p == &stru_2A41D00
       || p == &stru_2A87548
       || p == &stru_2A87478
       || p == &stru_2A874E0
       || p == &stru_2A87318
       || p == &stru_2A873C8)
      && (*(bool (__fastcall **)(const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *))(*(_QWORD *)this + 496LL))(this);
}


// Address: 0x19c9560 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::isPropertyHiddenInStudio(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return (p == &stru_2A41D00
       || p == &stru_2A863B8
       || p == &stru_2A862E8
       || p == &stru_2A86350
       || p == &stru_2A86188
       || p == &stru_2A86238)
      && (*(bool (__fastcall **)(const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *))(*(_QWORD *)this + 496LL))(this);
}


// Address: 0x1a3d9a0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_19StudioGameStateTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::StudioGameStateType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::StudioGameStateType>::GetSet *this)
{
  ;
}


// Address: 0x1a41530 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_33MultipleDocumentInterfaceInstanceEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MultipleDocumentInterfaceInstance *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::MultipleDocumentInterfaceInstance *>::GetSet *this)
{
  ;
}


// Address: 0x1aa2560 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_14ScrollingFrame25VerticalScrollBarPositionEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ScrollingFrame::VerticalScrollBarPosition>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ScrollingFrame::VerticalScrollBarPosition>::GetSet *this)
{
  ;
}


// Address: 0x1aa2570 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_14ScrollingFrame14ScrollBarInsetEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ScrollingFrame::ScrollBarInset>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::ScrollingFrame::ScrollBarInset>::GetSet *this)
{
  ;
}


// Address: 0x1aa2830 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_15TouchScrollable18ScrollingDirectionEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TouchScrollable::ScrollingDirection>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TouchScrollable::ScrollingDirection>::GetSet *this)
{
  ;
}


// Address: 0x1aa2920 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_15TouchScrollable15ElasticBehaviorEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TouchScrollable::ElasticBehavior>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TouchScrollable::ElasticBehavior>::GetSet *this)
{
  ;
}


// Address: 0x1aa91b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_8HumanoidEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Humanoid *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Humanoid *>::GetSet *this)
{
  ;
}


// Address: 0x1ab7a80 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_18SkateboardPlatform9MoveStateEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SkateboardPlatform::MoveState>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::SkateboardPlatform::MoveState>::GetSet *this)
{
  ;
}


// Address: 0x1ab8d40 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIPNS_20SkateboardControllerEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SkateboardController *>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::SkateboardController *>::GetSet *this)
{
  ;
}


// Address: 0x1abc020 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_3SkyEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Sky>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Sky *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2945728;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1abc900 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_3SkyEED0Ev
// Alternative name is 'j__ZdlPv_1186'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Sky>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sky> *this)
{
  operator delete(this);
}


// Address: 0x1abc910 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_3SkyEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Sky>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sky> *this)
{
  return 0;
}


// Address: 0x1abc920 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_3SkyEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Sky>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sky> *this)
{
  return 0;
}


// Address: 0x1abc930 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_3SkyEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Sky>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sky> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1abc940 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_3SkyEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Sky>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sky> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sky>::ChangedMember changed; // rax
  RBX::Sky *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Sky *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sky>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1abc9a0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_3SkyEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Sky>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sky> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1abf600 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11TextureModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TextureMode>::GetSet *this)
{
  ;
}


// Address: 0x1ad0630 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EEC2INS_13SpawnLocationEEEPKcS7_MT_iNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::SpawnLocation>(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        int *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::SpawnLocation *)this);
  v10 = RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287C868;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_294BCF0;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v11;
}


// Address: 0x1ad0720 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_13SpawnLocationEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::SpawnLocation>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::SpawnLocation *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_294BD58;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1ad0d30 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_13SpawnLocationEED0Ev
// Alternative name is 'j__ZdlPv_1207'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::SpawnLocation>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation> *this)
{
  operator delete(this);
}


// Address: 0x1ad0d40 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_13SpawnLocationEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::SpawnLocation>::isReadOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation> *this)
{
  return 0;
}


// Address: 0x1ad0d50 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_13SpawnLocationEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::SpawnLocation>::isWriteOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation> *this)
{
  return 0;
}


// Address: 0x1ad0d60 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_13SpawnLocationEE8getValueEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::SpawnLocation>::getValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(_DWORD *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1ad0d70 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_13SpawnLocationEE8setValueEPNS0_13DescribedBaseERKi
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::SpawnLocation>::setValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation> *this,
        RBX::Reflection::DescribedBase *object,
        const int *value)
{
  int *member; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation>::ChangedMember changed; // rax
  RBX::SpawnLocation *v7; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(int *)((char *)member + (_QWORD)object) != *value )
  {
    *(int *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::SpawnLocation *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1ad0dd0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_13SpawnLocationEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::SpawnLocation>::equalValues(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0x1ad0de0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13SpawnLocationEED0Ev
// Alternative name is 'j__ZdlPv_1208'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::SpawnLocation>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation> *this)
{
  operator delete(this);
}


// Address: 0x1ad0df0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13SpawnLocationEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::SpawnLocation>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation> *this)
{
  return 0;
}


// Address: 0x1ad0e00 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13SpawnLocationEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::SpawnLocation>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation> *this)
{
  return 0;
}


// Address: 0x1ad0e10 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13SpawnLocationEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::SpawnLocation>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1ad0e20 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13SpawnLocationEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::SpawnLocation>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation>::ChangedMember changed; // rax
  RBX::SpawnLocation *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::SpawnLocation *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1ad0e80 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_13SpawnLocationEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::SpawnLocation>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::SpawnLocation> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1ad27f0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12SpecialShape8MeshTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SpecialShape::MeshType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::SpecialShape::MeshType>::GetSet *this)
{
  ;
}


// Address: 0x1ae1d90 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_20StarterPlayerServiceEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::StarterPlayerService>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::StarterPlayerService *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_294F398;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1ae1e80 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EEC2INS_20StarterPlayerServiceEEEPKcS7_MT_fNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::StarterPlayerService>(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        float *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::StarterPlayerService *)this);
  v10 = RBX::Reflection::Type::getSingleton<float>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883018;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_294F3F8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v11;
}


// Address: 0x1ae5ec0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_20StarterPlayerServiceEED0Ev
// Alternative name is 'j__ZdlPv_1233'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StarterPlayerService>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService> *this)
{
  operator delete(this);
}


// Address: 0x1ae5ed0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_20StarterPlayerServiceEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StarterPlayerService>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService> *this)
{
  return 0;
}


// Address: 0x1ae5ee0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_20StarterPlayerServiceEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StarterPlayerService>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService> *this)
{
  return 0;
}


// Address: 0x1ae5ef0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_20StarterPlayerServiceEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StarterPlayerService>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1ae5f00 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_20StarterPlayerServiceEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StarterPlayerService>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService>::ChangedMember changed; // rax
  RBX::StarterPlayerService *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::StarterPlayerService *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1ae5f60 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_20StarterPlayerServiceEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StarterPlayerService>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1ae5f70 | Name: _ZN3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_20StarterPlayerServiceEED0Ev
// Alternative name is 'j__ZdlPv_1234'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StarterPlayerService>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService> *this)
{
  operator delete(this);
}


// Address: 0x1ae5f80 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_20StarterPlayerServiceEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StarterPlayerService>::isReadOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService> *this)
{
  return 0;
}


// Address: 0x1ae5f90 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_20StarterPlayerServiceEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StarterPlayerService>::isWriteOnly(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService> *this)
{
  return 0;
}


// Address: 0x1ae5fa0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_20StarterPlayerServiceEE8getValueEPKNS0_13DescribedBaseE
float __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StarterPlayerService>::getValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(float *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1ae5fb0 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_20StarterPlayerServiceEE8setValueEPNS0_13DescribedBaseERKf
void __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StarterPlayerService>::setValue(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService> *this,
        RBX::Reflection::DescribedBase *object,
        const float *value)
{
  float *member; // rax
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService>::ChangedMember changed; // rax
  RBX::StarterPlayerService *v7; // rdi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(float *)((char *)member + (_QWORD)object) != *value )
  {
    *(float *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::StarterPlayerService *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1ae6020 | Name: _ZNK3RBX10Reflection9BoundPropIfLNS0_10MutabilityE1EE15BoundPropGetSetINS_20StarterPlayerServiceEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StarterPlayerService>::equalValues(
        const RBX::Reflection::BoundProp<float,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StarterPlayerService> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float *member; // rax
  __m128 v4; // rt1

  member = this->member;
  v4.m128_i32[0] = *(_DWORD *)((char *)member + (_QWORD)a);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)member + (_QWORD)b), v4)) & 1;
}


// Address: 0x1afc5a0 | Name: _ZN3RBX7Surface19isSurfaceDescriptorERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Surface::isSurfaceDescriptor(const RBX::Reflection::PropertyDescriptor *desc)
{
  return desc == &stru_2A7F570
      || desc == &stru_2A7F6F0
      || desc == &stru_2A7F870
      || desc == &stru_2A7F9F0
      || desc == &stru_2A7FB70
      || desc == &stru_2A7FCF0;
}


// Address: 0x1afc600 | Name: _ZN3RBX7Surface33isSurfaceOrSurfaceParamDescriptorERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Surface::isSurfaceOrSurfaceParamDescriptor(const RBX::Reflection::PropertyDescriptor *desc)
{
  return desc == &stru_2A7FC40
      || desc == &stru_2A7FBD8
      || desc == &stru_2A7FB70
      || desc == &stru_2A7FE18
      || desc == &stru_2A7FDC0
      || desc == &stru_2A7FD58
      || desc == &stru_2A7FCF0
      || desc == &stru_2A7F998
      || desc == &stru_2A7F940
      || desc == &stru_2A7F8D8
      || desc == &stru_2A7F870
      || desc == &stru_2A7FB18
      || desc == &stru_2A7FAC0
      || desc == &stru_2A7FA58
      || desc == &stru_2A7F9F0
      || desc == &stru_2A7F818
      || desc == &stru_2A7F7C0
      || desc == &stru_2A7F758
      || desc == &stru_2A7F6F0
      || desc == &stru_2A7F698
      || desc == &stru_2A7F640
      || desc == &stru_2A7F570
      || desc == &stru_2A7F5D8
      || desc == &stru_2A7FC98;
}


// Address: 0x1afc760 | Name: _ZN3RBX7Surface23getNormalIdFromPropertyERKNS_10Reflection18PropertyDescriptorE
RBX::NormalId __fastcall RBX::Surface::getNormalIdFromProperty(const RBX::Reflection::PropertyDescriptor *desc)
{
  RBX::NormalId result; // eax

  result = RBX::NormalId::NORM_Y;
  if ( desc != &stru_2A7F698 && desc != &stru_2A7F640 && desc != &stru_2A7F570 && desc != &stru_2A7F5D8 )
  {
    result = RBX::NormalId::NORM_Y_NEG;
    if ( desc != &stru_2A7F818 && desc != &stru_2A7F7C0 && desc != &stru_2A7F6F0 && desc != &stru_2A7F758 )
    {
      result = RBX::NormalId::NORM_X;
      if ( desc != &stru_2A7FB18 && desc != &stru_2A7FAC0 && desc != &stru_2A7F9F0 && desc != &stru_2A7FA58 )
      {
        result = RBX::NormalId::NORM_X_NEG;
        if ( desc != &stru_2A7F998 && desc != &stru_2A7F940 && desc != &stru_2A7F870 && desc != &stru_2A7F8D8 )
        {
          result = RBX::NormalId::NORM_Z;
          if ( desc != &stru_2A7FE18 && desc != &stru_2A7FDC0 && desc != &stru_2A7FCF0 && desc != &stru_2A7FD58 )
          {
            result = RBX::NormalId::NORM_Z_NEG;
            if ( desc != &stru_2A7FC40 && desc != &stru_2A7FB70 && desc != &stru_2A7FBD8 )
              return 6 - (desc == &stru_2A7FC98);
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x1b02660 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_16LegacyController9InputTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *this)
{
  ;
}


// Address: 0x1b02bc0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11SurfaceTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *this)
{
  ;
}


// Address: 0x1b065b0 | Name: _ZNK3RBX10SurfaceGui24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::SurfaceGui::isPropertyHiddenInStudio(
        const RBX::SurfaceGui *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  if ( p == &stru_2A801E8 )
    return *((_DWORD *)this + 199) != 0;
  if ( p == &stru_2A80368 )
    return *((_DWORD *)this + 199) != 1;
  return RBX::GuiLayerCollector::isPropertyHiddenInStudio(this, p);
}


// Address: 0x1b091c0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_10SurfaceGui10SizingModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceGui::SizingMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceGui::SizingMode>::GetSet *this)
{
  ;
}


// Address: 0x1b0b140 | Name: _ZN3RBX10Reflection9BoundPropINS_9ContentIdELNS0_10MutabilityE0EEC2INS_11PackageLinkEEEPKcS8_MT_S2_NS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<RBX::ContentId,(RBX::Reflection::Mutability)0>::BoundProp<RBX::PackageLink>(
        RBX::Reflection::BoundProp<RBX::ContentId,RBX::Reflection::READONLY> *this,
        const char *name,
        const char *category,
        RBX::ContentId *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::PackageLink *)this);
  v10 = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2954418;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_29544D8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *)v11;
  *((_BYTE *)&this->security + 4) &= 0xF3u;
}


// Address: 0x1b0b630 | Name: _ZN3RBX10Reflection9BoundPropINS_9ContentIdELNS0_10MutabilityE0EED0Ev
void __fastcall RBX::Reflection::BoundProp<RBX::ContentId,(RBX::Reflection::Mutability)0>::~BoundProp(
        RBX::Reflection::BoundProp<RBX::ContentId,RBX::Reflection::READONLY> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_289ED98;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b0b670 | Name: _ZN3RBX10Reflection9BoundPropINS_9ContentIdELNS0_10MutabilityE0EE15BoundPropGetSetINS_11PackageLinkEED0Ev
// Alternative name is 'j__ZdlPv_1279'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<RBX::ContentId,(RBX::Reflection::Mutability)0>::BoundPropGetSet<RBX::PackageLink>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<RBX::ContentId,RBX::Reflection::READONLY>::BoundPropGetSet<RBX::PackageLink> *this)
{
  operator delete(this);
}


// Address: 0x1b0b680 | Name: _ZNK3RBX10Reflection9BoundPropINS_9ContentIdELNS0_10MutabilityE0EE15BoundPropGetSetINS_11PackageLinkEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::ContentId,(RBX::Reflection::Mutability)0>::BoundPropGetSet<RBX::PackageLink>::isReadOnly(
        const RBX::Reflection::BoundProp<RBX::ContentId,RBX::Reflection::READONLY>::BoundPropGetSet<RBX::PackageLink> *this)
{
  return 1;
}


// Address: 0x1b0b690 | Name: _ZNK3RBX10Reflection9BoundPropINS_9ContentIdELNS0_10MutabilityE0EE15BoundPropGetSetINS_11PackageLinkEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::ContentId,(RBX::Reflection::Mutability)0>::BoundPropGetSet<RBX::PackageLink>::isWriteOnly(
        const RBX::Reflection::BoundProp<RBX::ContentId,RBX::Reflection::READONLY>::BoundPropGetSet<RBX::PackageLink> *this)
{
  return 0;
}


// Address: 0x1b0b6a0 | Name: _ZNK3RBX10Reflection9BoundPropINS_9ContentIdELNS0_10MutabilityE0EE15BoundPropGetSetINS_11PackageLinkEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<RBX::ContentId,(RBX::Reflection::Mutability)0>::BoundPropGetSet<RBX::PackageLink>::getValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::string::basic_string(a1, *(_QWORD *)(a2 + 16) + a3);
  return a1;
}


// Address: 0x1b0b6c0 | Name: _ZNK3RBX10Reflection9BoundPropINS_9ContentIdELNS0_10MutabilityE0EE15BoundPropGetSetINS_11PackageLinkEE8setValueEPNS0_13DescribedBaseERKS2_
void __fastcall __noreturn RBX::Reflection::BoundProp<RBX::ContentId,(RBX::Reflection::Mutability)0>::BoundPropGetSet<RBX::PackageLink>::setValue(
        const RBX::Reflection::BoundProp<RBX::ContentId,RBX::Reflection::READONLY>::BoundPropGetSet<RBX::PackageLink> *this,
        RBX::Reflection::DescribedBase *object,
        const RBX::ContentId *value)
{
  std::runtime_error *exception; // rbx

  exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, "can't set value");
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x1b0b710 | Name: _ZNK3RBX10Reflection9BoundPropINS_9ContentIdELNS0_10MutabilityE0EE15BoundPropGetSetINS_11PackageLinkEE11equalValuesEPKNS0_13DescribedBaseESA_
bool __fastcall RBX::Reflection::BoundProp<RBX::ContentId,(RBX::Reflection::Mutability)0>::BoundPropGetSet<RBX::PackageLink>::equalValues(
        const RBX::Reflection::BoundProp<RBX::ContentId,RBX::Reflection::READONLY>::BoundPropGetSet<RBX::PackageLink> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return RBX::operator==(
           (const RBX::ContentId *)((char *)a + (unsigned __int64)this->member),
           (const RBX::ContentId *)((char *)b + (unsigned __int64)this->member));
}


// Address: 0x1b4af10 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_4TeamEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Team>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Team *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2955C88;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1b4b3c0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4TeamEED0Ev
// Alternative name is 'j__ZdlPv_1297'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Team>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Team> *this)
{
  operator delete(this);
}


// Address: 0x1b4b3d0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4TeamEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Team>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Team> *this)
{
  return 0;
}


// Address: 0x1b4b3e0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4TeamEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Team>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Team> *this)
{
  return 0;
}


// Address: 0x1b4b3f0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4TeamEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Team>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Team> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1b4b400 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4TeamEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Team>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Team> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Team>::ChangedMember changed; // rax
  RBX::Team *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Team *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Team>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1b4b460 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4TeamEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Team>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Team> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1b6a4a0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_15TeleportServiceEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TeleportService>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::TeleportService *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2956A58;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1b73e30 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_15TeleportServiceEED0Ev
// Alternative name is 'j__ZdlPv_1298'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TeleportService>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TeleportService> *this)
{
  operator delete(this);
}


// Address: 0x1b73e40 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_15TeleportServiceEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TeleportService>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TeleportService> *this)
{
  return 0;
}


// Address: 0x1b73e50 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_15TeleportServiceEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TeleportService>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TeleportService> *this)
{
  return 0;
}


// Address: 0x1b73e60 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_15TeleportServiceEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TeleportService>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TeleportService> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1b73e70 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_15TeleportServiceEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TeleportService>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TeleportService> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TeleportService>::ChangedMember changed; // rax
  RBX::TeleportService *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::TeleportService *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TeleportService>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1b73ed0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_15TeleportServiceEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TeleportService>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TeleportService> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1b83ee0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector3int16EED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_29570F8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1b83f10 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector3int16EED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_29570F8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b83f90 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector3int16EE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  __int64 v4; // r15
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<G3D::Vector3int16>();
  if ( !(_BYTE)byte_29FE2E8 && __cxa_guard_acquire(&byte_29FE2E8) )
  {
    xmmword_29FE2D0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3int16>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3int16>::moveConstruct_func);
    qword_29FE2E0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3int16>::destruct_func;
    __cxa_guard_release(&byte_29FE2E8);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE2D0 )
  {
    *(_DWORD *)value->value.data = v4;
    *(_WORD *)&value->value.data[4] = WORD2(v4);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    *(_WORD *)&value->value.data[4] = WORD2(v4);
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE2D0;
  }
}


// Address: 0x1b84060 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector3int16EE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v3;
  v4 = this->getset.__ptr_.__value_;
  *(G3D::Vector3int16 *)&v5 = RBX::Reflection::Variant::get<G3D::Vector3int16>(value);
  LODWORD(v6) = v5;
  WORD2(v6) = WORD2(v5);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    &v6);
}


// Address: 0x1b840a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector3int16EE9copyValueEPKNS0_13DescribedBaseEPS5_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  __int64 v5; // rax
  __int64 v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v3;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         source);
  LODWORD(v6) = v5;
  WORD2(v6) = WORD2(v5);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    &v6);
}


// Address: 0x1b84cd0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector3int16EE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *this)
{
  ;
}


// Address: 0x1b89fa0 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EEC2INS_14FunctionalTestEEEPKcSE_MT_S8_NS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundProp<RBX::FunctionalTest>(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        std::string *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::FunctionalTest *)this);
  v10 = RBX::Reflection::Type::getSingleton<std::string>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287FE68;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2957E38;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v11;
}


// Address: 0x1b8a090 | Name: _ZN3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EEC2INS_14FunctionalTestEEEPKcS7_MT_dNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundProp<RBX::FunctionalTest>(
        RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        double *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::FunctionalTest *)this);
  v10 = RBX::Reflection::Type::getSingleton<double>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883398;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2957E98;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *)v11;
}


// Address: 0x1b8a180 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_14FunctionalTestEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::FunctionalTest>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::FunctionalTest *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2957EF8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1b8a390 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EEC2INS_11TestServiceEEEPKcSE_MT_S8_NS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        std::string *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::TestService *)this);
  v10 = RBX::Reflection::Type::getSingleton<std::string>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287FE68;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2957F58;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v11;
}


// Address: 0x1b8a480 | Name: _ZN3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EEC2INS_11TestServiceEEEPKcS7_MT_dNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
        RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        double *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::TestService *)this);
  v10 = RBX::Reflection::Type::getSingleton<double>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883398;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2957FB8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *)v11;
}


// Address: 0x1b8a570 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_11TestServiceEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::TestService *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2958018;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1b8a660 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EEC2INS_11TestServiceEEEPKcS7_MT_iNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TestService>(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        int *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::TestService *)this);
  v10 = RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_287C868;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2958078;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v11;
}


// Address: 0x1b8a750 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE0EEC2INS_11TestServiceEEEPKcS7_MT_iNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)0>::BoundProp<RBX::TestService>(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READONLY> *this,
        const char *name,
        const char *category,
        int *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::TestService *)this);
  v10 = RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_29580D8;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2958198;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v11;
  *((_BYTE *)&this->security + 4) &= 0xF3u;
}


// Address: 0x1b8efe0 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEED0Ev
// Alternative name is 'j__ZdlPv_1305'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this)
{
  operator delete(this);
}


// Address: 0x1b8eff0 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::isReadOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this)
{
  return 0;
}


// Address: 0x1b8f000 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::isWriteOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this)
{
  return 0;
}


// Address: 0x1b8f010 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::getValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::string::basic_string(a1, *(_QWORD *)(a2 + 16) + a3);
  return a1;
}


// Address: 0x1b8f030 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE8setValueEPNS0_13DescribedBaseERKS8_
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::setValue(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this,
        RBX::Reflection::DescribedBase *object,
        const std::string *value)
{
  size_t v3; // r8
  const void *v4; // r9
  std::string *member; // rcx
  unsigned __int64 v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  char *v13; // r12
  char *v14; // rsi
  unsigned __int64 v15; // rax
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest>::ChangedMember changed; // rax
  RBX::FunctionalTest *v17; // rdi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> **p_desc; // r13

  member = this->member;
  v9 = *((unsigned __int8 *)member + (_QWORD)object);
  if ( (v9 & 1) != 0 )
    v10 = *(_QWORD *)((char *)member + (_QWORD)object + 8);
  else
    v10 = v9 >> 1;
  v11 = *(unsigned __int8 *)value;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)value + 1);
  else
    v12 = v11 >> 1;
  v13 = (char *)member + (_QWORD)object;
  if ( v10 == v12 )
  {
    if ( (v11 & 1) != 0 )
      v14 = (char *)*((_QWORD *)value + 2);
    else
      v14 = (char *)value + 1;
    if ( (v9 & 1) != 0 )
    {
      if ( !v10 || !memcmp(*((const void **)v13 + 2), v14, v10) )
        return;
    }
    else
    {
      if ( !v10 )
        return;
      member = (std::string *)((char *)member + (_QWORD)object + 1);
      v15 = v9 >> 1;
      v10 = 0;
      while ( *((_BYTE *)member + v10) == v14[v10] )
      {
        if ( v15 == ++v10 )
          return;
      }
    }
  }
  std::string::operator=((soap *)v13, (int)value, v10, member, v3, v4);
  changed = this->changed;
  if ( changed )
  {
    v17 = (RBX::FunctionalTest *)((char *)object + *(_QWORD *)this->gap20);
    if ( ((unsigned __int8)changed & 1) != 0 )
      changed = *(RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest>::ChangedMember *)((char *)changed + *(_QWORD *)v17 - 1);
    desc = this->desc;
    p_desc = &this->desc;
    changed(v17, desc);
  }
  else
  {
    p_desc = &this->desc;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
}


// Address: 0x1b8f130 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE11equalValuesEPKNS0_13DescribedBaseESG_
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::equalValues(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  std::string *member; // rcx
  unsigned __int64 v4; // r9
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v5; // r8
  unsigned __int64 v6; // rax
  bool result; // al
  char *v8; // rdx
  const void *v9; // rdx
  char *v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rsi

  member = this->member;
  v4 = *((unsigned __int8 *)member + (_QWORD)a);
  if ( (v4 & 1) != 0 )
    v5 = *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)a + 8);
  else
    v5 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v4 >> 1);
  v6 = *((unsigned __int8 *)member + (_QWORD)b);
  if ( (v6 & 1) != 0 )
  {
    if ( v5 != *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)b + 8) )
      return 0;
  }
  else if ( v5 != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v6 >> 1) )
  {
    return 0;
  }
  v8 = (char *)b + (_QWORD)member;
  if ( (v6 & 1) != 0 )
    v9 = (const void *)*((_QWORD *)v8 + 2);
  else
    v9 = v8 + 1;
  if ( (v4 & 1) != 0 )
  {
    return !v5 || memcmp(*(const void **)((char *)member + (_QWORD)a + 16), v9, (size_t)v5) == 0;
  }
  else
  {
    result = 1;
    if ( v5 )
    {
      v10 = (char *)member + (_QWORD)a + 1;
      v11 = v4 >> 1;
      v12 = 0;
      while ( v10[v12] == *((_BYTE *)v9 + v12) )
      {
        if ( v11 == ++v12 )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x1b8f1f0 | Name: _ZN3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEED0Ev
// Alternative name is 'j__ZdlPv_1306'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this)
{
  operator delete(this);
}


// Address: 0x1b8f200 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::isReadOnly(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this)
{
  return 0;
}


// Address: 0x1b8f210 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::isWriteOnly(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this)
{
  return 0;
}


// Address: 0x1b8f220 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE8getValueEPKNS0_13DescribedBaseE
double __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::getValue(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(double *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1b8f230 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE8setValueEPNS0_13DescribedBaseERKd
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::setValue(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this,
        RBX::Reflection::DescribedBase *object,
        const double *value)
{
  double *member; // rax
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest>::ChangedMember changed; // rax
  RBX::FunctionalTest *v7; // rdi
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(double *)((char *)member + (_QWORD)object) != *value )
  {
    *(double *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::FunctionalTest *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1b8f2a0 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::equalValues(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  double *member; // rax
  __m128d v4; // rt1

  member = this->member;
  v4.m128d_f64[0] = *(double *)((char *)member + (_QWORD)a);
  return *(_OWORD *)&_mm_cmpeq_sd((__m128d)*(unsigned __int64 *)((char *)member + (_QWORD)b), v4) & 1;
}


// Address: 0x1b8f2c0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEED0Ev
// Alternative name is 'j__ZdlPv_1307'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this)
{
  operator delete(this);
}


// Address: 0x1b8f2d0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this)
{
  return 0;
}


// Address: 0x1b8f2e0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this)
{
  return 0;
}


// Address: 0x1b8f2f0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1b8f300 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest>::ChangedMember changed; // rax
  RBX::FunctionalTest *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::FunctionalTest *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1b8f360 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_14FunctionalTestEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::FunctionalTest>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::FunctionalTest> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1b8f4e0 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEED0Ev
// Alternative name is 'j__ZdlPv_1308'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this)
{
  operator delete(this);
}


// Address: 0x1b8f4f0 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::isReadOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this)
{
  return 0;
}


// Address: 0x1b8f500 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::isWriteOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this)
{
  return 0;
}


// Address: 0x1b8f510 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::getValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::string::basic_string(a1, *(_QWORD *)(a2 + 16) + a3);
  return a1;
}


// Address: 0x1b8f530 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE8setValueEPNS0_13DescribedBaseERKS8_
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::setValue(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this,
        RBX::Reflection::DescribedBase *object,
        const std::string *value)
{
  size_t v3; // r8
  const void *v4; // r9
  std::string *member; // rcx
  unsigned __int64 v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  char *v13; // r12
  char *v14; // rsi
  unsigned __int64 v15; // rax
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService>::ChangedMember changed; // rax
  RBX::TestService *v17; // rdi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> **p_desc; // r13

  member = this->member;
  v9 = *((unsigned __int8 *)member + (_QWORD)object);
  if ( (v9 & 1) != 0 )
    v10 = *(_QWORD *)((char *)member + (_QWORD)object + 8);
  else
    v10 = v9 >> 1;
  v11 = *(unsigned __int8 *)value;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)value + 1);
  else
    v12 = v11 >> 1;
  v13 = (char *)member + (_QWORD)object;
  if ( v10 == v12 )
  {
    if ( (v11 & 1) != 0 )
      v14 = (char *)*((_QWORD *)value + 2);
    else
      v14 = (char *)value + 1;
    if ( (v9 & 1) != 0 )
    {
      if ( !v10 || !memcmp(*((const void **)v13 + 2), v14, v10) )
        return;
    }
    else
    {
      if ( !v10 )
        return;
      member = (std::string *)((char *)member + (_QWORD)object + 1);
      v15 = v9 >> 1;
      v10 = 0;
      while ( *((_BYTE *)member + v10) == v14[v10] )
      {
        if ( v15 == ++v10 )
          return;
      }
    }
  }
  std::string::operator=((soap *)v13, (int)value, v10, member, v3, v4);
  changed = this->changed;
  if ( changed )
  {
    v17 = (RBX::TestService *)((char *)object + *(_QWORD *)this->gap20);
    if ( ((unsigned __int8)changed & 1) != 0 )
      changed = *(RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService>::ChangedMember *)((char *)changed + *(_QWORD *)v17 - 1);
    desc = this->desc;
    p_desc = &this->desc;
    changed(v17, desc);
  }
  else
  {
    p_desc = &this->desc;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
}


// Address: 0x1b8f630 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE11equalValuesEPKNS0_13DescribedBaseESG_
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::equalValues(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  std::string *member; // rcx
  unsigned __int64 v4; // r9
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v5; // r8
  unsigned __int64 v6; // rax
  bool result; // al
  char *v8; // rdx
  const void *v9; // rdx
  char *v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rsi

  member = this->member;
  v4 = *((unsigned __int8 *)member + (_QWORD)a);
  if ( (v4 & 1) != 0 )
    v5 = *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)a + 8);
  else
    v5 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v4 >> 1);
  v6 = *((unsigned __int8 *)member + (_QWORD)b);
  if ( (v6 & 1) != 0 )
  {
    if ( v5 != *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)b + 8) )
      return 0;
  }
  else if ( v5 != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v6 >> 1) )
  {
    return 0;
  }
  v8 = (char *)b + (_QWORD)member;
  if ( (v6 & 1) != 0 )
    v9 = (const void *)*((_QWORD *)v8 + 2);
  else
    v9 = v8 + 1;
  if ( (v4 & 1) != 0 )
  {
    return !v5 || memcmp(*(const void **)((char *)member + (_QWORD)a + 16), v9, (size_t)v5) == 0;
  }
  else
  {
    result = 1;
    if ( v5 )
    {
      v10 = (char *)member + (_QWORD)a + 1;
      v11 = v4 >> 1;
      v12 = 0;
      while ( v10[v12] == *((_BYTE *)v9 + v12) )
      {
        if ( v11 == ++v12 )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x1b8f6f0 | Name: _ZN3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEED0Ev
// Alternative name is 'j__ZdlPv_1309'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this)
{
  operator delete(this);
}


// Address: 0x1b8f700 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::isReadOnly(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this)
{
  return 0;
}


// Address: 0x1b8f710 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::isWriteOnly(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this)
{
  return 0;
}


// Address: 0x1b8f720 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE8getValueEPKNS0_13DescribedBaseE
double __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::getValue(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(double *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1b8f730 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE8setValueEPNS0_13DescribedBaseERKd
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::setValue(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this,
        RBX::Reflection::DescribedBase *object,
        const double *value)
{
  double *member; // rax
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService>::ChangedMember changed; // rax
  RBX::TestService *v7; // rdi
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(double *)((char *)member + (_QWORD)object) != *value )
  {
    *(double *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::TestService *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1b8f7a0 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::equalValues(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  double *member; // rax
  __m128d v4; // rt1

  member = this->member;
  v4.m128d_f64[0] = *(double *)((char *)member + (_QWORD)a);
  return *(_OWORD *)&_mm_cmpeq_sd((__m128d)*(unsigned __int64 *)((char *)member + (_QWORD)b), v4) & 1;
}


// Address: 0x1b8f7c0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEED0Ev
// Alternative name is 'j__ZdlPv_1310'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this)
{
  operator delete(this);
}


// Address: 0x1b8f7d0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this)
{
  return 0;
}


// Address: 0x1b8f7e0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this)
{
  return 0;
}


// Address: 0x1b8f7f0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1b8f800 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService>::ChangedMember changed; // rax
  RBX::TestService *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::TestService *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1b8f860 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1b8f870 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEED0Ev
// Alternative name is 'j__ZdlPv_1311'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this)
{
  operator delete(this);
}


// Address: 0x1b8f880 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::isReadOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this)
{
  return 0;
}


// Address: 0x1b8f890 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::isWriteOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this)
{
  return 0;
}


// Address: 0x1b8f8a0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE8getValueEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::getValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(_DWORD *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1b8f8b0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE8setValueEPNS0_13DescribedBaseERKi
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::setValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this,
        RBX::Reflection::DescribedBase *object,
        const int *value)
{
  int *member; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService>::ChangedMember changed; // rax
  RBX::TestService *v7; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(int *)((char *)member + (_QWORD)object) != *value )
  {
    *(int *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::TestService *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1b8f910 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE1EE15BoundPropGetSetINS_11TestServiceEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::TestService>::equalValues(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::TestService> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0x1b8f920 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE0EED0Ev
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)0>::~BoundProp(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READONLY> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_287C6B8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b8f960 | Name: _ZN3RBX10Reflection9BoundPropIiLNS0_10MutabilityE0EE15BoundPropGetSetINS_11TestServiceEED0Ev
// Alternative name is 'j__ZdlPv_1312'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)0>::BoundPropGetSet<RBX::TestService>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<int,RBX::Reflection::READONLY>::BoundPropGetSet<RBX::TestService> *this)
{
  operator delete(this);
}


// Address: 0x1b8f970 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE0EE15BoundPropGetSetINS_11TestServiceEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)0>::BoundPropGetSet<RBX::TestService>::isReadOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READONLY>::BoundPropGetSet<RBX::TestService> *this)
{
  return 1;
}


// Address: 0x1b8f980 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE0EE15BoundPropGetSetINS_11TestServiceEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)0>::BoundPropGetSet<RBX::TestService>::isWriteOnly(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READONLY>::BoundPropGetSet<RBX::TestService> *this)
{
  return 0;
}


// Address: 0x1b8f990 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE0EE15BoundPropGetSetINS_11TestServiceEE8getValueEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)0>::BoundPropGetSet<RBX::TestService>::getValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READONLY>::BoundPropGetSet<RBX::TestService> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(_DWORD *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1b8f9a0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE0EE15BoundPropGetSetINS_11TestServiceEE8setValueEPNS0_13DescribedBaseERKi
void __fastcall __noreturn RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)0>::BoundPropGetSet<RBX::TestService>::setValue(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READONLY>::BoundPropGetSet<RBX::TestService> *this,
        RBX::Reflection::DescribedBase *object,
        const int *value)
{
  std::runtime_error *exception; // rbx

  exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, "can't set value");
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x1b8f9f0 | Name: _ZNK3RBX10Reflection9BoundPropIiLNS0_10MutabilityE0EE15BoundPropGetSetINS_11TestServiceEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)0>::BoundPropGetSet<RBX::TestService>::equalValues(
        const RBX::Reflection::BoundProp<int,RBX::Reflection::READONLY>::BoundPropGetSet<RBX::TestService> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0x1b9b220 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_29RenderingTestComparisonMethodEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RenderingTestComparisonMethod>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::RenderingTestComparisonMethod>::GetSet *this)
{
  ;
}


// Address: 0x1ba8c90 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_7TextBox13TextInputTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextBox::TextInputType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TextBox::TextInputType>::GetSet *this)
{
  ;
}


// Address: 0x1ba8d60 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_7TextBox13ReturnKeyTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextBox::ReturnKeyType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TextBox::ReturnKeyType>::GetSet *this)
{
  ;
}


// Address: 0x1ba92b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11TextService8FontSizeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextService::FontSize>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TextService::FontSize>::GetSet *this)
{
  ;
}


// Address: 0x1ba9530 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_4Text4FontEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Text::Font>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Text::Font>::GetSet *this)
{
  ;
}


// Address: 0x1ba9a80 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11TextService10XAlignmentEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextService::XAlignment>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TextService::XAlignment>::GetSet *this)
{
  ;
}


// Address: 0x1ba9dc0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11TextService10YAlignmentEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextService::YAlignment>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TextService::YAlignment>::GetSet *this)
{
  ;
}


// Address: 0x1ba9f80 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11TextService12TextTruncateEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextService::TextTruncate>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TextService::TextTruncate>::GetSet *this)
{
  ;
}


// Address: 0x1bdec10 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_4ToolEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Tool>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Tool *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_29601C8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1bdf8e0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4ToolEED0Ev
// Alternative name is 'j__ZdlPv_1378'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Tool>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Tool> *this)
{
  operator delete(this);
}


// Address: 0x1bdf8f0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4ToolEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Tool>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Tool> *this)
{
  return 0;
}


// Address: 0x1bdf900 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4ToolEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Tool>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Tool> *this)
{
  return 0;
}


// Address: 0x1bdf910 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4ToolEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Tool>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Tool> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1bdf920 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4ToolEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Tool>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Tool> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Tool>::ChangedMember changed; // rax
  RBX::Tool *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Tool *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Tool>::ChangedMember *)((char *)changed + *(_QWORD *)v7 - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1bdf980 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4ToolEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Tool>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Tool> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1be83c0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12SharedStringEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_29633A8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1be83f0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12SharedStringEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_29633A8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1be8470 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12SharedStringEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  const rbx::implementation::type_holder *holder; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v5; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v7; // rcx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+0h] [rbp-28h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9; // [rsp+8h] [rbp-20h] BYREF

  (*((void (__fastcall **)(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *, RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &v8,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::SharedString>();
  if ( !(_BYTE)byte_29FC6D8 && __cxa_guard_acquire(&byte_29FC6D8) )
  {
    xmmword_29FC6C0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SharedString>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SharedString>::moveConstruct_func);
    qword_29FC6D0 = (__int64)boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle;
    __cxa_guard_release(&byte_29FC6D8);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FC6C0 )
  {
    h = v8.h;
    _InterlockedExchangeAdd((volatile signed __int32 *)v8.h + 10, 1u);
    v7 = *(const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> **)value->value.data;
    *(_QWORD *)value->value.data = h;
    v9.h = v7;
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v9);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    v5 = v8.h;
    *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)value->value.data = v8;
    _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 10, 1u);
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FC6C0;
  }
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
}


// Address: 0x1be8580 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12SharedStringEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *v3; // rbx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v4; // [rsp+8h] [rbp-20h] BYREF

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::SharedString>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *, RBX::Reflection::DescribedBase *, boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    &v4);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v4);
}


// Address: 0x1be85e0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12SharedStringEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v4; // [rsp+8h] [rbp-20h] BYREF

  (*((void (__fastcall **)(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *, RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *, RBX::Reflection::DescribedBase *, boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    &v4);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v4);
}


// Address: 0x1be8d20 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12SharedStringEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *this)
{
  ;
}


// Address: 0x1be8ee0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17CollisionFidelityEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::CollisionFidelity>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::CollisionFidelity>::GetSet *this)
{
  ;
}


// Address: 0x1c0d5a0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12MouseService25OverrideMouseIconBehaviorEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MouseService::OverrideMouseIconBehavior>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::MouseService::OverrideMouseIconBehavior>::GetSet *this)
{
  ;
}


// Address: 0x1c0d820 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12MouseService9MouseTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MouseService::MouseType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::MouseService::MouseType>::GetSet *this)
{
  ;
}


// Address: 0x1c18f50 | Name: _ZN3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EEC2INS_16ConstrainedValueIlEEEEPKcS8_MT_lNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ConstrainedValue<long>>(
        RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        __int64 *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::IntConstrainedValue *)this);
  v10 = RBX::Reflection::Type::getSingleton<long>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_29690E8;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_29691A8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *)v11;
}


// Address: 0x1c19190 | Name: _ZN3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EEC2INS_16ConstrainedValueIdEEEEPKcS8_MT_dNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ConstrainedValue<double>>(
        RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        double *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::DoubleConstrainedValue *)this);
  v10 = RBX::Reflection::Type::getSingleton<double>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883398;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_29693B8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *)v11;
}


// Address: 0x1c1b0d0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIbEEED0Ev
// Alternative name is 'j__ZdlPv_1397'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<bool>>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<bool> > *this)
{
  operator delete(this);
}


// Address: 0x1c1b0e0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIbEEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<bool>>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<bool> > *this)
{
  return 0;
}


// Address: 0x1c1b0f0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIbEEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<bool>>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<bool> > *this)
{
  return 0;
}


// Address: 0x1c1b100 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIbEEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<bool>>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<bool> > *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1c1b110 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIbEEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<bool>>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<bool> > *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<bool> >::ChangedMember changed; // rax
  RBX::Value<bool> *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Value<bool> *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<bool> >::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1c1b170 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIbEEE11equalValuesEPKNS0_13DescribedBaseESA_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<bool>>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<bool> > *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1c1b8b0 | Name: _ZN3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_11StringValueEED0Ev
// Alternative name is 'j__ZdlPv_1399'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StringValue>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StringValue> *this)
{
  operator delete(this);
}


// Address: 0x1c1b8c0 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_11StringValueEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StringValue>::isReadOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StringValue> *this)
{
  return 0;
}


// Address: 0x1c1b8d0 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_11StringValueEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StringValue>::isWriteOnly(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StringValue> *this)
{
  return 0;
}


// Address: 0x1c1b8e0 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_11StringValueEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StringValue>::getValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::string::basic_string(a1, *(_QWORD *)(a2 + 16) + a3);
  return a1;
}


// Address: 0x1c1b900 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_11StringValueEE8setValueEPNS0_13DescribedBaseERKS8_
void __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StringValue>::setValue(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StringValue> *this,
        RBX::Reflection::DescribedBase *object,
        const std::string *value)
{
  size_t v3; // r8
  const void *v4; // r9
  std::string *member; // rcx
  unsigned __int64 v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  char *v13; // r12
  char *v14; // rsi
  unsigned __int64 v15; // rax
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StringValue>::ChangedMember changed; // rax
  RBX::StringValue *v17; // rdi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE> **p_desc; // r13

  member = this->member;
  v9 = *((unsigned __int8 *)member + (_QWORD)object);
  if ( (v9 & 1) != 0 )
    v10 = *(_QWORD *)((char *)member + (_QWORD)object + 8);
  else
    v10 = v9 >> 1;
  v11 = *(unsigned __int8 *)value;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)value + 1);
  else
    v12 = v11 >> 1;
  v13 = (char *)member + (_QWORD)object;
  if ( v10 == v12 )
  {
    if ( (v11 & 1) != 0 )
      v14 = (char *)*((_QWORD *)value + 2);
    else
      v14 = (char *)value + 1;
    if ( (v9 & 1) != 0 )
    {
      if ( !v10 || !memcmp(*((const void **)v13 + 2), v14, v10) )
        return;
    }
    else
    {
      if ( !v10 )
        return;
      member = (std::string *)((char *)member + (_QWORD)object + 1);
      v15 = v9 >> 1;
      v10 = 0;
      while ( *((_BYTE *)member + v10) == v14[v10] )
      {
        if ( v15 == ++v10 )
          return;
      }
    }
  }
  std::string::operator=((soap *)v13, (int)value, v10, member, v3, v4);
  changed = this->changed;
  if ( changed )
  {
    v17 = (RBX::StringValue *)((char *)object + *(_QWORD *)this->gap20);
    if ( ((unsigned __int8)changed & 1) != 0 )
      changed = *(RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StringValue>::ChangedMember *)((char *)changed + *(_QWORD *)v17 - 1);
    desc = this->desc;
    p_desc = &this->desc;
    changed(v17, desc);
  }
  else
  {
    p_desc = &this->desc;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
}


// Address: 0x1c1ba00 | Name: _ZNK3RBX10Reflection9BoundPropINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEELNS0_10MutabilityE1EE15BoundPropGetSetINS_11StringValueEE11equalValuesEPKNS0_13DescribedBaseESG_
bool __fastcall RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::StringValue>::equalValues(
        const RBX::Reflection::BoundProp<std::string,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::StringValue> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  std::string *member; // rcx
  unsigned __int64 v4; // r9
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v5; // r8
  unsigned __int64 v6; // rax
  bool result; // al
  char *v8; // rdx
  const void *v9; // rdx
  char *v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rsi

  member = this->member;
  v4 = *((unsigned __int8 *)member + (_QWORD)a);
  if ( (v4 & 1) != 0 )
    v5 = *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)a + 8);
  else
    v5 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v4 >> 1);
  v6 = *((unsigned __int8 *)member + (_QWORD)b);
  if ( (v6 & 1) != 0 )
  {
    if ( v5 != *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)b + 8) )
      return 0;
  }
  else if ( v5 != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v6 >> 1) )
  {
    return 0;
  }
  v8 = (char *)b + (_QWORD)member;
  if ( (v6 & 1) != 0 )
    v9 = (const void *)*((_QWORD *)v8 + 2);
  else
    v9 = v8 + 1;
  if ( (v4 & 1) != 0 )
  {
    return !v5 || memcmp(*(const void **)((char *)member + (_QWORD)a + 16), v9, (size_t)v5) == 0;
  }
  else
  {
    result = 1;
    if ( v5 )
    {
      v10 = (char *)member + (_QWORD)a + 1;
      v11 = v4 >> 1;
      v12 = 0;
      while ( v10[v12] == *((_BYTE *)v9 + v12) )
      {
        if ( v11 == ++v12 )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x1c1be80 | Name: _ZN3RBX10Reflection9BoundPropINS_12BinaryStringELNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<RBX::BinaryString,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<RBX::BinaryString,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2901558;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1c1bec0 | Name: _ZN3RBX10Reflection9BoundPropINS_12BinaryStringELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEED0Ev
// Alternative name is 'j__ZdlPv_1400'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<RBX::BinaryString,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::BinaryString>>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<RBX::BinaryString,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BinaryString> > *this)
{
  operator delete(this);
}


// Address: 0x1c1bed0 | Name: _ZNK3RBX10Reflection9BoundPropINS_12BinaryStringELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::BinaryString,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::BinaryString>>::isReadOnly(
        const RBX::Reflection::BoundProp<RBX::BinaryString,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BinaryString> > *this)
{
  return 0;
}


// Address: 0x1c1bee0 | Name: _ZNK3RBX10Reflection9BoundPropINS_12BinaryStringELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::BinaryString,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::BinaryString>>::isWriteOnly(
        const RBX::Reflection::BoundProp<RBX::BinaryString,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BinaryString> > *this)
{
  return 0;
}


// Address: 0x1c1bef0 | Name: _ZNK3RBX10Reflection9BoundPropINS_12BinaryStringELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<RBX::BinaryString,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::BinaryString>>::getValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::string::basic_string(a1, *(_QWORD *)(a2 + 16) + a3);
  return a1;
}


// Address: 0x1c1bf10 | Name: _ZNK3RBX10Reflection9BoundPropINS_12BinaryStringELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE8setValueEPNS0_13DescribedBaseERKS2_
void __fastcall RBX::Reflection::BoundProp<RBX::BinaryString,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::BinaryString>>::setValue(
        const RBX::Reflection::BoundProp<RBX::BinaryString,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BinaryString> > *this,
        RBX::Reflection::DescribedBase *object,
        const RBX::BinaryString *value)
{
  size_t v3; // r8
  const void *v4; // r9
  RBX::BinaryString *member; // rcx
  unsigned __int64 v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  char *v13; // r12
  char *v14; // rsi
  unsigned __int64 v15; // rax
  RBX::Reflection::BoundProp<RBX::BinaryString,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BinaryString> >::ChangedMember changed; // rax
  RBX::Value<RBX::BinaryString> *v17; // rdi
  RBX::Reflection::BoundProp<RBX::BinaryString,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<RBX::BinaryString,RBX::Reflection::READWRITE> **p_desc; // r13

  member = this->member;
  v9 = *((unsigned __int8 *)member + (_QWORD)object);
  if ( (v9 & 1) != 0 )
    v10 = *(_QWORD *)((char *)member + (_QWORD)object + 8);
  else
    v10 = v9 >> 1;
  v11 = *(unsigned __int8 *)value;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)value + 1);
  else
    v12 = v11 >> 1;
  v13 = (char *)member + (_QWORD)object;
  if ( v10 == v12 )
  {
    if ( (v11 & 1) != 0 )
      v14 = (char *)*((_QWORD *)value + 2);
    else
      v14 = (char *)value + 1;
    if ( (v9 & 1) != 0 )
    {
      if ( !v10 || !memcmp(*((const void **)v13 + 2), v14, v10) )
        return;
    }
    else
    {
      if ( !v10 )
        return;
      member = (RBX::BinaryString *)((char *)member + (_QWORD)object + 1);
      v15 = v9 >> 1;
      v10 = 0;
      while ( *((_BYTE *)member + v10) == v14[v10] )
      {
        if ( v15 == ++v10 )
          return;
      }
    }
  }
  std::string::operator=((soap *)v13, (int)value, v10, member, v3, v4);
  changed = this->changed;
  if ( changed )
  {
    v17 = (RBX::Value<RBX::BinaryString> *)((char *)object + *(_QWORD *)this->gap20);
    if ( ((unsigned __int8)changed & 1) != 0 )
      changed = *(RBX::Reflection::BoundProp<RBX::BinaryString,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BinaryString> >::ChangedMember *)((char *)changed + *(_QWORD *)v17 - 1);
    desc = this->desc;
    p_desc = &this->desc;
    changed(v17, desc);
  }
  else
  {
    p_desc = &this->desc;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
}


// Address: 0x1c1c010 | Name: _ZNK3RBX10Reflection9BoundPropINS_12BinaryStringELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE11equalValuesEPKNS0_13DescribedBaseESB_
bool __fastcall RBX::Reflection::BoundProp<RBX::BinaryString,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::BinaryString>>::equalValues(
        const RBX::Reflection::BoundProp<RBX::BinaryString,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BinaryString> > *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  RBX::BinaryString *member; // rcx
  unsigned __int64 v4; // r9
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v5; // r8
  unsigned __int64 v6; // rax
  bool result; // al
  char *v8; // rdx
  const void *v9; // rdx
  char *v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rsi

  member = this->member;
  v4 = *((unsigned __int8 *)member + (_QWORD)a);
  if ( (v4 & 1) != 0 )
    v5 = *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)a + 8);
  else
    v5 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v4 >> 1);
  v6 = *((unsigned __int8 *)member + (_QWORD)b);
  if ( (v6 & 1) != 0 )
  {
    if ( v5 != *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)member + (_QWORD)b + 8) )
      return 0;
  }
  else if ( v5 != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v6 >> 1) )
  {
    return 0;
  }
  v8 = (char *)b + (_QWORD)member;
  if ( (v6 & 1) != 0 )
    v9 = (const void *)*((_QWORD *)v8 + 2);
  else
    v9 = v8 + 1;
  if ( (v4 & 1) != 0 )
  {
    return !v5 || memcmp(*(const void **)((char *)member + (_QWORD)a + 16), v9, (size_t)v5) == 0;
  }
  else
  {
    result = 1;
    if ( v5 )
    {
      v10 = (char *)member + (_QWORD)a + 1;
      v11 = v4 >> 1;
      v12 = 0;
      while ( v10[v12] == *((_BYTE *)v9 + v12) )
      {
        if ( v11 == ++v12 )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x1c1c840 | Name: _ZN3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEED0Ev
// Alternative name is 'j__ZdlPv_1401'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::Vector3>>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Vector3> > *this)
{
  operator delete(this);
}


// Address: 0x1c1c850 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::Vector3>>::isReadOnly(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Vector3> > *this)
{
  return 0;
}


// Address: 0x1c1c860 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::Vector3>>::isWriteOnly(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Vector3> > *this)
{
  return 0;
}


// Address: 0x1c1c870 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE8getValueEPKNS0_13DescribedBaseE
G3D::Vector3 __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::Vector3>>::getValue(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Vector3> > *this,
        const RBX::Reflection::DescribedBase *object)
{
  G3D::Vector3 *member; // rax
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  member = this->member;
  *(_QWORD *)&result.x = *(_QWORD *)((char *)&member->x + (_QWORD)object);
  result.z = *(float *)((char *)&member->z + (_QWORD)object);
  return result;
}


// Address: 0x1c1c880 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE8setValueEPNS0_13DescribedBaseERKS3_
void __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::Vector3>>::setValue(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Vector3> > *this,
        RBX::Reflection::DescribedBase *object,
        const G3D::Vector3 *value)
{
  G3D::Vector3 *v5; // rax
  RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Vector3> >::ChangedMember changed; // rax
  RBX::Value<G3D::Vector3> *v7; // rdi
  RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE> **p_desc; // rbx

  v5 = (G3D::Vector3 *)((char *)object + (unsigned __int64)this->member);
  if ( v5->x != value->x || v5->y != value->y || v5->z != value->z )
  {
    *v5 = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Value<G3D::Vector3> *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Vector3> >::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1c1c910 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D7Vector3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE11equalValuesEPKNS0_13DescribedBaseESC_
bool __fastcall RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::Vector3>>::equalValues(
        const RBX::Reflection::BoundProp<G3D::Vector3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Vector3> > *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  G3D::Vector3 *member; // rax
  __m128 v4; // rt1
  _BOOL4 v5; // eax

  member = this->member;
  if ( *(float *)((char *)&member->x + (_QWORD)a) == *(float *)((char *)&member->x + (_QWORD)b) )
  {
    if ( *(float *)((char *)&member->y + (_QWORD)a) == *(float *)((char *)&member->y + (_QWORD)b) )
    {
      v4.m128_i32[0] = *(_DWORD *)((char *)&member->z + (_QWORD)a);
      return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)&member->z + (_QWORD)b), v4)) & 1;
    }
    else
    {
      LOBYTE(v5) = 0;
    }
  }
  else
  {
    LOBYTE(v5) = 0;
  }
  return v5;
}


// Address: 0x1c1d040 | Name: _ZN3RBX10Reflection9BoundPropINS_6RbxRayELNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<RBX::RbxRay,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<RBX::RbxRay,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2907978;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1c1d080 | Name: _ZN3RBX10Reflection9BoundPropINS_6RbxRayELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEED0Ev
// Alternative name is 'j__ZdlPv_1402'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<RBX::RbxRay,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::RbxRay>>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<RBX::RbxRay,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::RbxRay> > *this)
{
  operator delete(this);
}


// Address: 0x1c1d090 | Name: _ZNK3RBX10Reflection9BoundPropINS_6RbxRayELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::RbxRay,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::RbxRay>>::isReadOnly(
        const RBX::Reflection::BoundProp<RBX::RbxRay,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::RbxRay> > *this)
{
  return 0;
}


// Address: 0x1c1d0a0 | Name: _ZNK3RBX10Reflection9BoundPropINS_6RbxRayELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::RbxRay,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::RbxRay>>::isWriteOnly(
        const RBX::Reflection::BoundProp<RBX::RbxRay,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::RbxRay> > *this)
{
  return 0;
}


// Address: 0x1c1d0b0 | Name: _ZNK3RBX10Reflection9BoundPropINS_6RbxRayELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE8getValueEPKNS0_13DescribedBaseE
RBX::RbxRay *__fastcall RBX::Reflection::BoundProp<RBX::RbxRay,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::RbxRay>>::getValue(
        RBX::RbxRay *__return_ptr retstr,
        const RBX::Reflection::BoundProp<RBX::RbxRay,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::RbxRay> > *this,
        const RBX::Reflection::DescribedBase *object)
{
  *retstr = *(RBX::RbxRay *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
  return retstr;
}


// Address: 0x1c1d0d0 | Name: _ZNK3RBX10Reflection9BoundPropINS_6RbxRayELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE8setValueEPNS0_13DescribedBaseERKS2_
void __fastcall RBX::Reflection::BoundProp<RBX::RbxRay,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::RbxRay>>::setValue(
        const RBX::Reflection::BoundProp<RBX::RbxRay,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::RbxRay> > *this,
        RBX::Reflection::DescribedBase *object,
        const RBX::RbxRay *value)
{
  RBX::RbxRay *v5; // rax
  RBX::Reflection::BoundProp<RBX::RbxRay,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::RbxRay> >::ChangedMember changed; // rax
  RBX::Value<RBX::RbxRay> *v7; // rdi
  RBX::Reflection::BoundProp<RBX::RbxRay,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<RBX::RbxRay,RBX::Reflection::READWRITE> **p_desc; // rbx

  v5 = (RBX::RbxRay *)((char *)object + (unsigned __int64)this->member);
  if ( v5->m_origin.x != value->m_origin.x
    || v5->m_origin.y != value->m_origin.y
    || v5->m_origin.z != value->m_origin.z
    || v5->m_direction.x != value->m_direction.x
    || v5->m_direction.y != value->m_direction.y
    || v5->m_direction.z != value->m_direction.z )
  {
    *v5 = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Value<RBX::RbxRay> *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<RBX::RbxRay,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::RbxRay> >::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1c1d190 | Name: _ZNK3RBX10Reflection9BoundPropINS_6RbxRayELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE11equalValuesEPKNS0_13DescribedBaseESB_
bool __fastcall RBX::Reflection::BoundProp<RBX::RbxRay,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::RbxRay>>::equalValues(
        const RBX::Reflection::BoundProp<RBX::RbxRay,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::RbxRay> > *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  RBX::RbxRay *member; // rax
  __m128 v4; // rt1
  _BOOL4 v5; // eax

  member = this->member;
  if ( *(float *)((char *)&member->m_origin.x + (_QWORD)a) == *(float *)((char *)&member->m_origin.x + (_QWORD)b) )
  {
    if ( *(float *)((char *)&member->m_origin.y + (_QWORD)a) == *(float *)((char *)&member->m_origin.y + (_QWORD)b) )
    {
      if ( *(float *)((char *)&member->m_origin.z + (_QWORD)a) == *(float *)((char *)&member->m_origin.z + (_QWORD)b) )
      {
        if ( *(float *)((char *)&member->m_direction.x + (_QWORD)a) == *(float *)((char *)&member->m_direction.x
                                                                                + (_QWORD)b) )
        {
          if ( *(float *)((char *)&member->m_direction.y + (_QWORD)a) == *(float *)((char *)&member->m_direction.y
                                                                                  + (_QWORD)b) )
          {
            v4.m128_i32[0] = *(_DWORD *)((char *)&member->m_direction.z + (_QWORD)a);
            return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss(
                                                (__m128)*(unsigned int *)((char *)&member->m_direction.z + (_QWORD)b),
                                                v4))
                 & 1;
          }
          else
          {
            LOBYTE(v5) = 0;
          }
        }
        else
        {
          LOBYTE(v5) = 0;
        }
      }
      else
      {
        LOBYTE(v5) = 0;
      }
    }
    else
    {
      LOBYTE(v5) = 0;
    }
  }
  else
  {
    LOBYTE(v5) = 0;
  }
  return v5;
}


// Address: 0x1c1d920 | Name: _ZN3RBX10Reflection9BoundPropIN3G3D15CoordinateFrameELNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<G3D::CoordinateFrame,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<G3D::CoordinateFrame,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2890AD8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1c1d960 | Name: _ZN3RBX10Reflection9BoundPropIN3G3D15CoordinateFrameELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEED0Ev
// Alternative name is 'j__ZdlPv_1403'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<G3D::CoordinateFrame,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame>>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<G3D::CoordinateFrame,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame> > *this)
{
  operator delete(this);
}


// Address: 0x1c1d970 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D15CoordinateFrameELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<G3D::CoordinateFrame,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame>>::isReadOnly(
        const RBX::Reflection::BoundProp<G3D::CoordinateFrame,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame> > *this)
{
  return 0;
}


// Address: 0x1c1d980 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D15CoordinateFrameELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<G3D::CoordinateFrame,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame>>::isWriteOnly(
        const RBX::Reflection::BoundProp<G3D::CoordinateFrame,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame> > *this)
{
  return 0;
}


// Address: 0x1c1d990 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D15CoordinateFrameELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE8getValueEPKNS0_13DescribedBaseE
G3D::CoordinateFrame *__fastcall RBX::Reflection::BoundProp<G3D::CoordinateFrame,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame>>::getValue(
        G3D::CoordinateFrame *__return_ptr retstr,
        const RBX::Reflection::BoundProp<G3D::CoordinateFrame,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame> > *this,
        const RBX::Reflection::DescribedBase *object)
{
  G3D::CoordinateFrame *member; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1

  member = this->member;
  v4 = *(_OWORD *)((char *)member->rotation.elt[0] + (_QWORD)object);
  v5 = *(_OWORD *)((char *)&member->rotation.elt[1][1] + (_QWORD)object);
  *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)((char *)&member->rotation.elt[2][2] + (_QWORD)object);
  *(_OWORD *)&retstr->rotation.elt[1][1] = v5;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v4;
  return retstr;
}


// Address: 0x1c1d9c0 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D15CoordinateFrameELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE8setValueEPNS0_13DescribedBaseERKS3_
void __fastcall RBX::Reflection::BoundProp<G3D::CoordinateFrame,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame>>::setValue(
        const RBX::Reflection::BoundProp<G3D::CoordinateFrame,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame> > *this,
        RBX::Reflection::DescribedBase *object,
        const G3D::CoordinateFrame *value)
{
  G3D::Matrix3 *v6; // rdi
  char *v7; // rax
  __int128 v8; // xmm0
  RBX::Reflection::BoundProp<G3D::CoordinateFrame,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame> >::ChangedMember changed; // rax
  RBX::Value<G3D::CoordinateFrame> *v10; // rdi
  RBX::Reflection::BoundProp<G3D::CoordinateFrame,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<G3D::CoordinateFrame,RBX::Reflection::READWRITE> **p_desc; // r15

  v6 = (G3D::Matrix3 *)((char *)object + (unsigned __int64)this->member);
  v7 = (char *)&v6[1];
  if ( v6[1].elt[0][0] == value->translation.x
    && v6[1].elt[0][1] == value->translation.y
    && v6[1].elt[0][2] == value->translation.z )
  {
    if ( G3D::Matrix3::operator==(v6, &value->rotation) )
      return;
    v6 = (G3D::Matrix3 *)((char *)object + (unsigned __int64)this->member);
    v7 = (char *)&v6[1];
  }
  v6->elt[2][2] = value->rotation.elt[2][2];
  v8 = *(_OWORD *)&value->rotation.elt[0][0];
  *(_OWORD *)&v6->elt[1][1] = *(_OWORD *)&value->rotation.elt[1][1];
  *(_OWORD *)&v6->elt[0][0] = v8;
  *((_DWORD *)v7 + 2) = LODWORD(value->translation.z);
  *(_QWORD *)v7 = *(_QWORD *)&value->translation.x;
  changed = this->changed;
  if ( changed )
  {
    v10 = (RBX::Value<G3D::CoordinateFrame> *)((char *)object + *(_QWORD *)this->gap20);
    if ( ((unsigned __int8)changed & 1) != 0 )
      changed = *(RBX::Reflection::BoundProp<G3D::CoordinateFrame,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame> >::ChangedMember *)((char *)v10->_vptr$EventSource + (unsigned __int64)changed - 1);
    desc = this->desc;
    p_desc = &this->desc;
    changed(v10, desc);
  }
  else
  {
    p_desc = &this->desc;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
}


// Address: 0x1c1da90 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D15CoordinateFrameELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE11equalValuesEPKNS0_13DescribedBaseESC_
bool __fastcall RBX::Reflection::BoundProp<G3D::CoordinateFrame,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame>>::equalValues(
        const RBX::Reflection::BoundProp<G3D::CoordinateFrame,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::CoordinateFrame> > *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  G3D::CoordinateFrame *member; // rax
  const G3D::Matrix3 *v4; // rsi
  const G3D::Matrix3 *v5; // rdx
  bool result; // al

  member = this->member;
  result = *(float *)((char *)&member->translation.x + (_QWORD)a) == *(float *)((char *)&member->translation.x
                                                                              + (_QWORD)b)
        && (v4 = (const G3D::Matrix3 *)((char *)a + (_QWORD)member),
            v5 = (const G3D::Matrix3 *)((char *)b + (_QWORD)member),
            v4[1].elt[0][1] == v5[1].elt[0][1])
        && v4[1].elt[0][2] == v5[1].elt[0][2]
        && G3D::Matrix3::operator==(v4, v5);
  return result;
}


// Address: 0x1c1e200 | Name: _ZN3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEED0Ev
// Alternative name is 'j__ZdlPv_1404'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::Color3>>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Color3> > *this)
{
  operator delete(this);
}


// Address: 0x1c1e210 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::Color3>>::isReadOnly(
        const RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Color3> > *this)
{
  return 0;
}


// Address: 0x1c1e220 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::Color3>>::isWriteOnly(
        const RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Color3> > *this)
{
  return 0;
}


// Address: 0x1c1e230 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE8getValueEPKNS0_13DescribedBaseE
G3D::Color3 __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::Color3>>::getValue(
        const RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Color3> > *this,
        const RBX::Reflection::DescribedBase *object)
{
  G3D::Color3 *member; // rax
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  member = this->member;
  *(_QWORD *)&result.r = *(_QWORD *)((char *)&member->r + (_QWORD)object);
  result.b = *(float *)((char *)&member->b + (_QWORD)object);
  return result;
}


// Address: 0x1c1e240 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE8setValueEPNS0_13DescribedBaseERKS3_
void __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::Color3>>::setValue(
        const RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Color3> > *this,
        RBX::Reflection::DescribedBase *object,
        const G3D::Color3 *value)
{
  float *v5; // rax
  float *v6; // rcx
  __m128i v7; // xmm2
  float g; // esi
  RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Color3> >::ChangedMember changed; // rax
  RBX::Value<G3D::Color3> *v10; // rdi
  RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE> **p_desc; // rbx

  v5 = (float *)((char *)object + (unsigned __int64)this->member);
  if ( *v5 == value->r )
  {
    v6 = v5 + 1;
    v7 = _mm_cvtsi32_si128(LODWORD(value->g));
    g = COERCE_FLOAT(_mm_cvtsi128_si32(v7));
    if ( v5[1] == *(float *)v7.m128i_i32 && v5[2] == value->b )
      return;
  }
  else
  {
    g = value->g;
    v6 = v5 + 1;
  }
  *v5 = value->r;
  *v6 = g;
  v5[2] = value->b;
  changed = this->changed;
  if ( changed )
  {
    v10 = (RBX::Value<G3D::Color3> *)((char *)object + *(_QWORD *)this->gap20);
    if ( ((unsigned __int8)changed & 1) != 0 )
      changed = *(RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Color3> >::ChangedMember *)((char *)v10->_vptr$EventSource + (unsigned __int64)changed - 1);
    desc = this->desc;
    p_desc = &this->desc;
    changed(v10, desc);
  }
  else
  {
    p_desc = &this->desc;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
}


// Address: 0x1c1e2f0 | Name: _ZNK3RBX10Reflection9BoundPropIN3G3D6Color3ELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS3_EEE11equalValuesEPKNS0_13DescribedBaseESC_
bool __fastcall RBX::Reflection::BoundProp<G3D::Color3,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<G3D::Color3>>::equalValues(
        const RBX::Reflection::BoundProp<G3D::Color3,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<G3D::Color3> > *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  G3D::Color3 *member; // rax
  __m128 v4; // rt1
  _BOOL4 v5; // eax

  member = this->member;
  if ( *(float *)((char *)&member->r + (_QWORD)a) == *(float *)((char *)&member->r + (_QWORD)b) )
  {
    if ( *(float *)((char *)&member->g + (_QWORD)a) == *(float *)((char *)&member->g + (_QWORD)b) )
    {
      v4.m128_i32[0] = *(_DWORD *)((char *)&member->b + (_QWORD)a);
      return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)((char *)&member->b + (_QWORD)b), v4)) & 1;
    }
    else
    {
      LOBYTE(v5) = 0;
    }
  }
  else
  {
    LOBYTE(v5) = 0;
  }
  return v5;
}


// Address: 0x1c1ea20 | Name: _ZN3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEED0Ev
// Alternative name is 'j__ZdlPv_1405'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::BrickColor>>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BrickColor> > *this)
{
  operator delete(this);
}


// Address: 0x1c1ea30 | Name: _ZNK3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::BrickColor>>::isReadOnly(
        const RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BrickColor> > *this)
{
  return 0;
}


// Address: 0x1c1ea40 | Name: _ZNK3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::BrickColor>>::isWriteOnly(
        const RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BrickColor> > *this)
{
  return 0;
}


// Address: 0x1c1ea50 | Name: _ZNK3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE8getValueEPKNS0_13DescribedBaseE
RBX::BrickColor __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::BrickColor>>::getValue(
        const RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BrickColor> > *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(RBX::BrickColor *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1c1ea60 | Name: _ZNK3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE8setValueEPNS0_13DescribedBaseERKS2_
void __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::BrickColor>>::setValue(
        const RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BrickColor> > *this,
        RBX::Reflection::DescribedBase *object,
        const RBX::BrickColor *value)
{
  RBX::BrickColor *member; // rax
  RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BrickColor> >::ChangedMember changed; // rax
  RBX::Value<RBX::BrickColor> *v7; // rdi
  RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(RBX::BrickColor::Number *)((char *)&member->number + (_QWORD)object) != value->number )
  {
    *(RBX::BrickColor *)((char *)member + (_QWORD)object) = (RBX::BrickColor)value->number;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Value<RBX::BrickColor> *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BrickColor> >::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1c1eac0 | Name: _ZNK3RBX10Reflection9BoundPropINS_10BrickColorELNS0_10MutabilityE1EE15BoundPropGetSetINS_5ValueIS2_EEE11equalValuesEPKNS0_13DescribedBaseESB_
bool __fastcall RBX::Reflection::BoundProp<RBX::BrickColor,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Value<RBX::BrickColor>>::equalValues(
        const RBX::Reflection::BoundProp<RBX::BrickColor,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Value<RBX::BrickColor> > *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(_DWORD *)((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(_DWORD *)((char *)&b->_vptr$EventSource
                                                                                                  + (unsigned __int64)this->member);
}


// Address: 0x1c1f1b0 | Name: _ZN3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EED0Ev
void __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::~BoundProp(
        RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2897F48;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1c1f1f0 | Name: _ZN3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EE15BoundPropGetSetINS_16ConstrainedValueIlEEED0Ev
// Alternative name is 'j__ZdlPv_1406'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ConstrainedValue<long>>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<int64_t> > *this)
{
  operator delete(this);
}


// Address: 0x1c1f200 | Name: _ZNK3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EE15BoundPropGetSetINS_16ConstrainedValueIlEEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ConstrainedValue<long>>::isReadOnly(
        const RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<int64_t> > *this)
{
  return 0;
}


// Address: 0x1c1f210 | Name: _ZNK3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EE15BoundPropGetSetINS_16ConstrainedValueIlEEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ConstrainedValue<long>>::isWriteOnly(
        const RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<int64_t> > *this)
{
  return 0;
}


// Address: 0x1c1f220 | Name: _ZNK3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EE15BoundPropGetSetINS_16ConstrainedValueIlEEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ConstrainedValue<long>>::getValue(
        const RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<int64_t> > *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(__int64 *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1c1f230 | Name: _ZNK3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EE15BoundPropGetSetINS_16ConstrainedValueIlEEE8setValueEPNS0_13DescribedBaseERKl
void __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ConstrainedValue<long>>::setValue(
        const RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<int64_t> > *this,
        RBX::Reflection::DescribedBase *object,
        const __int64 *value)
{
  __int64 *member; // rax
  RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<int64_t> >::ChangedMember changed; // rax
  RBX::ConstrainedValue<long> *v7; // rdi
  RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(__int64 *)((char *)member + (_QWORD)object) != *value )
  {
    *(__int64 *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::ConstrainedValue<long> *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<int64_t> >::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1c1f2a0 | Name: _ZNK3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EE15BoundPropGetSetINS_16ConstrainedValueIlEEE11equalValuesEPKNS0_13DescribedBaseESA_
bool __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ConstrainedValue<long>>::equalValues(
        const RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<int64_t> > *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(int (***)(void))((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(int (***)(void))((char *)&b->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1c1f6c0 | Name: _ZN3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_16ConstrainedValueIdEEED0Ev
// Alternative name is 'j__ZdlPv_1408'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ConstrainedValue<double>>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<double> > *this)
{
  operator delete(this);
}


// Address: 0x1c1f6d0 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_16ConstrainedValueIdEEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ConstrainedValue<double>>::isReadOnly(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<double> > *this)
{
  return 0;
}


// Address: 0x1c1f6e0 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_16ConstrainedValueIdEEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ConstrainedValue<double>>::isWriteOnly(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<double> > *this)
{
  return 0;
}


// Address: 0x1c1f6f0 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_16ConstrainedValueIdEEE8getValueEPKNS0_13DescribedBaseE
double __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ConstrainedValue<double>>::getValue(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<double> > *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(double *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1c1f700 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_16ConstrainedValueIdEEE8setValueEPNS0_13DescribedBaseERKd
void __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ConstrainedValue<double>>::setValue(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<double> > *this,
        RBX::Reflection::DescribedBase *object,
        const double *value)
{
  double *member; // rax
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<double> >::ChangedMember changed; // rax
  RBX::ConstrainedValue<double> *v7; // rdi
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(double *)((char *)member + (_QWORD)object) != *value )
  {
    *(double *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::ConstrainedValue<double> *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<double> >::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1c1f770 | Name: _ZNK3RBX10Reflection9BoundPropIdLNS0_10MutabilityE1EE15BoundPropGetSetINS_16ConstrainedValueIdEEE11equalValuesEPKNS0_13DescribedBaseESA_
bool __fastcall RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::ConstrainedValue<double>>::equalValues(
        const RBX::Reflection::BoundProp<double,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::ConstrainedValue<double> > *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  double *member; // rax
  __m128d v4; // rt1

  member = this->member;
  v4.m128d_f64[0] = *(double *)((char *)member + (_QWORD)a);
  return *(_OWORD *)&_mm_cmpeq_sd((__m128d)*(unsigned __int64 *)((char *)member + (_QWORD)b), v4) & 1;
}


// Address: 0x1c306c0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_296E538;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1c31130 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_296E538;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1c311b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-20h] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::VideoId,(RBX::VideoId*)0>(
    &value->value,
    (RBX::VideoId *)v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c31220 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *v3; // rbx
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::VideoId>(v4, value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c31290 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c31840 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *this)
{
  ;
}


// Address: 0x1c38be0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9VRService10UserCFrameEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VRService::UserCFrame>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::VRService::UserCFrame>::GetSet *this)
{
  ;
}


// Address: 0x1c54080 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9Workspace18StreamingPauseModeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Workspace::StreamingPauseMode>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Workspace::StreamingPauseMode>::GetSet *this)
{
  ;
}


// Address: 0x1c646d0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11Constraints18ActuatorRelativeToEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Constraints::ActuatorRelativeTo>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Constraints::ActuatorRelativeTo>::GetSet *this)
{
  ;
}


// Address: 0x1c6b4d0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11Constraints12ActuatorTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Constraints::ActuatorType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Constraints::ActuatorType>::GetSet *this)
{
  ;
}


// Address: 0x1c809b0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_11Constraints9AlignTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Constraints::AlignType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Constraints::AlignType>::GetSet *this)
{
  ;
}


// Address: 0x1c90210 | Name: _ZN3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EEC2INS_13CharacterMeshEEEPKcS7_MT_lNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundProp<RBX::CharacterMesh>(
        RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        __int64 *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::CharacterMesh *)this);
  v10 = RBX::Reflection::Type::getSingleton<long>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_29690E8;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_297FB88;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *)v11;
}


// Address: 0x1c90fe0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13CharacterMesh8BodyPartEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::CharacterMesh::BodyPart>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::CharacterMesh::BodyPart>::GetSet *this)
{
  ;
}


// Address: 0x1c910b0 | Name: _ZN3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EE15BoundPropGetSetINS_13CharacterMeshEED0Ev
// Alternative name is 'j__ZdlPv_1515'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::CharacterMesh>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::CharacterMesh> *this)
{
  operator delete(this);
}


// Address: 0x1c910c0 | Name: _ZNK3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EE15BoundPropGetSetINS_13CharacterMeshEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::CharacterMesh>::isReadOnly(
        const RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::CharacterMesh> *this)
{
  return 0;
}


// Address: 0x1c910d0 | Name: _ZNK3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EE15BoundPropGetSetINS_13CharacterMeshEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::CharacterMesh>::isWriteOnly(
        const RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::CharacterMesh> *this)
{
  return 0;
}


// Address: 0x1c910e0 | Name: _ZNK3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EE15BoundPropGetSetINS_13CharacterMeshEE8getValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::CharacterMesh>::getValue(
        const RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::CharacterMesh> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *(__int64 *)((char *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1c910f0 | Name: _ZNK3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EE15BoundPropGetSetINS_13CharacterMeshEE8setValueEPNS0_13DescribedBaseERKl
void __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::CharacterMesh>::setValue(
        const RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::CharacterMesh> *this,
        RBX::Reflection::DescribedBase *object,
        const __int64 *value)
{
  __int64 *member; // rax
  RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::CharacterMesh>::ChangedMember changed; // rax
  RBX::CharacterMesh *v7; // rdi
  RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( *(__int64 *)((char *)member + (_QWORD)object) != *value )
  {
    *(__int64 *)((char *)member + (_QWORD)object) = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::CharacterMesh *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::CharacterMesh>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1c91160 | Name: _ZNK3RBX10Reflection9BoundPropIlLNS0_10MutabilityE1EE15BoundPropGetSetINS_13CharacterMeshEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::CharacterMesh>::equalValues(
        const RBX::Reflection::BoundProp<long,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::CharacterMesh> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *(int (***)(void))((char *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *(int (***)(void))((char *)&b->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1cc3fe0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_4Path10PathStatusEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Path::PathStatus>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::Path::PathStatus>::GetSet *this)
{
  ;
}


// Address: 0x1cd1ff0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_4FireEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Fire>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Fire *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_298AE48;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1cd2750 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4FireEED0Ev
// Alternative name is 'j__ZdlPv_1543'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Fire>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Fire> *this)
{
  operator delete(this);
}


// Address: 0x1cd2760 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4FireEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Fire>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Fire> *this)
{
  return 0;
}


// Address: 0x1cd2770 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4FireEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Fire>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Fire> *this)
{
  return 0;
}


// Address: 0x1cd2780 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4FireEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Fire>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Fire> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1cd2790 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4FireEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Fire>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Fire> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Fire>::ChangedMember changed; // rax
  RBX::Fire *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Fire *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Fire>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1cd27f0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_4FireEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Fire>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Fire> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1cd3cd0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_5SmokeEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Smoke>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Smoke *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_298DED8;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1cd4230 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_5SmokeEED0Ev
// Alternative name is 'j__ZdlPv_1548'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Smoke>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Smoke> *this)
{
  operator delete(this);
}


// Address: 0x1cd4240 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_5SmokeEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Smoke>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Smoke> *this)
{
  return 0;
}


// Address: 0x1cd4250 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_5SmokeEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Smoke>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Smoke> *this)
{
  return 0;
}


// Address: 0x1cd4260 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_5SmokeEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Smoke>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Smoke> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1cd4270 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_5SmokeEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Smoke>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Smoke> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Smoke>::ChangedMember changed; // rax
  RBX::Smoke *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Smoke *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Smoke>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1cd42d0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_5SmokeEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Smoke>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Smoke> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1cd4de0 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EEC2INS_8SparklesEEEPKcS7_MT_bNS0_18PropertyDescriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Sparkles>(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *this,
        const char *name,
        const char *category,
        bool *member,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes flags)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax

  DescriptorPtr = Class_getDescriptorPtr((RBX::Sparkles *)this);
  v10 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v10,
    name,
    category,
    security,
    flags,
    security,
    0);
  this->getset.__ptr_.__value_ = 0;
  this->_vptr$Descriptor = (int (**)(void))&off_2883268;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_298E508;
  *((_QWORD *)v11 + 1) = this;
  *((_QWORD *)v11 + 2) = member;
  *(_OWORD *)(v11 + 24) = 0;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v11;
}


// Address: 0x1cd5400 | Name: _ZN3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_8SparklesEED0Ev
// Alternative name is 'j__ZdlPv_1552'
// attributes: thunk
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Sparkles>::~BoundPropGetSet(
        RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sparkles> *this)
{
  operator delete(this);
}


// Address: 0x1cd5410 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_8SparklesEE10isReadOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Sparkles>::isReadOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sparkles> *this)
{
  return 0;
}


// Address: 0x1cd5420 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_8SparklesEE11isWriteOnlyEv
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Sparkles>::isWriteOnly(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sparkles> *this)
{
  return 0;
}


// Address: 0x1cd5430 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_8SparklesEE8getValueEPKNS0_13DescribedBaseE
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Sparkles>::getValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sparkles> *this,
        const RBX::Reflection::DescribedBase *object)
{
  return *((_BYTE *)&object->_vptr$EventSource + (unsigned __int64)this->member);
}


// Address: 0x1cd5440 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_8SparklesEE8setValueEPNS0_13DescribedBaseERKb
void __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Sparkles>::setValue(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sparkles> *this,
        RBX::Reflection::DescribedBase *object,
        const bool *value)
{
  bool *member; // rax
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sparkles>::ChangedMember changed; // rax
  RBX::Sparkles *v7; // rdi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *desc; // rsi
  RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> **p_desc; // rbx

  member = this->member;
  if ( member[(_QWORD)object] != *value )
  {
    member[(_QWORD)object] = *value;
    changed = this->changed;
    if ( changed )
    {
      v7 = (RBX::Sparkles *)((char *)object + *(_QWORD *)this->gap20);
      if ( ((unsigned __int8)changed & 1) != 0 )
        changed = *(RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sparkles>::ChangedMember *)((char *)v7->_vptr$EventSource + (unsigned __int64)changed - 1);
      desc = this->desc;
      p_desc = &this->desc;
      changed(v7, desc);
    }
    else
    {
      p_desc = &this->desc;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)object, *p_desc);
  }
}


// Address: 0x1cd54a0 | Name: _ZNK3RBX10Reflection9BoundPropIbLNS0_10MutabilityE1EE15BoundPropGetSetINS_8SparklesEE11equalValuesEPKNS0_13DescribedBaseES9_
bool __fastcall RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundPropGetSet<RBX::Sparkles>::equalValues(
        const RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE>::BoundPropGetSet<RBX::Sparkles> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  return *((_BYTE *)&a->_vptr$EventSource + (unsigned __int64)this->member) == *((_BYTE *)&b->_vptr$EventSource
                                                                               + (unsigned __int64)this->member);
}


// Address: 0x1ce7200 | Name: _ZNK3RBX23UIAspectRatioConstraint25getPropertyOverrideStatusEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::PropertyOverrideStatus __fastcall RBX::UIAspectRatioConstraint::getPropertyOverrideStatus(
        const RBX::UIAspectRatioConstraint *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return p == &stru_2A41D00;
}


// Address: 0x1ce9250 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_23UIAspectRatioConstraint10AspectTypeEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UIAspectRatioConstraint::AspectType>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UIAspectRatioConstraint::AspectType>::GetSet *this)
{
  ;
}


// Address: 0x1ce9320 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_23UIAspectRatioConstraint12DominantAxisEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UIAspectRatioConstraint::DominantAxis>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UIAspectRatioConstraint::DominantAxis>::GetSet *this)
{
  ;
}


// Address: 0x1ceab70 | Name: _ZNK3RBX12UIGridLayout25getPropertyOverrideStatusEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::PropertyOverrideStatus __fastcall RBX::UIGridLayout::getPropertyOverrideStatus(
        const RBX::UIGridLayout *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  if ( p == &stru_2A41D00 )
    return RBX::Instance::PropertyOverrideStatus::Replaces;
  else
    return 2 * (p == &stru_2A41D58);
}


// Address: 0x1cec3c0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_12UIGridLayout11StartCornerEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UIGridLayout::StartCorner>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UIGridLayout::StartCorner>::GetSet *this)
{
  ;
}


// Address: 0x1ceccd0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UDim> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2991738;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1cecda0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UDim> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2991738;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1cece20 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  __int64 v4; // r14
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::UDim>();
  if ( !(_BYTE)byte_29FE1A8 && __cxa_guard_acquire(&byte_29FE1A8) )
  {
    xmmword_29FE190 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim>::moveConstruct_func);
    qword_29FE1A0 = (__int64)rbx::implementation::typed_holder<RBX::UDim>::destruct_func;
    __cxa_guard_release(&byte_29FE1A8);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE190 )
  {
    *(_QWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_QWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE190;
  }
}


// Address: 0x1cecef0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::UDim v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet *v4; // rbx
  RBX::UDim v5; // [rsp+0h] [rbp-18h] BYREF

  v5 = v3;
  v4 = this->getset.__ptr_.__value_;
  v5 = RBX::Reflection::Variant::get<RBX::UDim>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet *, RBX::Reflection::DescribedBase *, RBX::UDim *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    &v5);
}


// Address: 0x1cecf20 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  __int64 v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet *, RBX::Reflection::DescribedBase *, __int64 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1ced2c0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet *this)
{
  ;
}


// Address: 0x1cf34c0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfo16TweenEasingStyleEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo::TweenEasingStyle>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo::TweenEasingStyle>::GetSet *this)
{
  ;
}


// Address: 0x1cf3590 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfo20TweenEasingDirectionEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo::TweenEasingDirection>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo::TweenEasingDirection>::GetSet *this)
{
  ;
}


// Address: 0x1cf4f00 | Name: _ZNK3RBX13UITableLayout25getPropertyOverrideStatusEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::PropertyOverrideStatus __fastcall RBX::UITableLayout::getPropertyOverrideStatus(
        const RBX::UITableLayout *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  RBX::Instance::PropertyOverrideStatus result; // eax

  result = RBX::Instance::PropertyOverrideStatus::Replaces;
  if ( p != &stru_2A41D58 )
    return p == &stru_2A41D00;
  return result;
}


// Address: 0x1cf6ea0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13UITableLayout14TableMajorAxisEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UITableLayout::TableMajorAxis>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UITableLayout::TableMajorAxis>::GetSet *this)
{
  ;
}


// Address: 0x1cf7c60 | Name: _ZNK3RBX14UIInlineLayout24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::UIInlineLayout::isPropertyHiddenInStudio(
        const RBX::UIInlineLayout *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return p == &stru_2AA8808 || p == &stru_2AA87A0 || p == &stru_2AA8738;
}


// Address: 0x1cf8aa0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_14UIInlineLayout15InlineAlignmentEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UIInlineLayout::InlineAlignment>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UIInlineLayout::InlineAlignment>::GetSet *this)
{
  ;
}


// Address: 0x1d023f0 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17UIGridStyleLayout9SortOrderEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UIGridStyleLayout::SortOrder>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UIGridStyleLayout::SortOrder>::GetSet *this)
{
  ;
}


// Address: 0x1d02400 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17UIGridStyleLayout13FillDirectionEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UIGridStyleLayout::FillDirection>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UIGridStyleLayout::FillDirection>::GetSet *this)
{
  ;
}


// Address: 0x1d02590 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17UIGridStyleLayout19HorizontalAlignmentEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UIGridStyleLayout::HorizontalAlignment>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UIGridStyleLayout::HorizontalAlignment>::GetSet *this)
{
  ;
}


// Address: 0x1d02660 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_17UIGridStyleLayout17VerticalAlignmentEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UIGridStyleLayout::VerticalAlignment>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::UIGridStyleLayout::VerticalAlignment>::GetSet *this)
{
  ;
}


// Address: 0x1d04690 | Name: _ZNK3RBX16UISizeConstraint25getPropertyOverrideStatusEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::PropertyOverrideStatus __fastcall RBX::UISizeConstraint::getPropertyOverrideStatus(
        const RBX::UISizeConstraint *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return p == &stru_2A41D00;
}


// Address: 0x1d06590 | Name: _ZN3RBX5Tween17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Tween::onPropertyChanged(RBX::Tween *this, const RBX::Reflection::PropertyDescriptor *descriptor)
{
  if ( descriptor == &stru_2AA9D00 && (this->playbackState | 1) == 5 )
    RBX::Tween::reset(this, 0);
}


// Address: 0x1d07220 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEED2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_29958C8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1d08200 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEED0Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::~TypedPropertyDescriptor(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_29958C8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1d08280 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEE10getVariantEPKNS0_13DescribedBaseERNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::getVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  const rbx::implementation::type_holder *holder; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm0
  _OWORD v7[3]; // [rsp+0h] [rbp-38h] BYREF

  (*((void (__fastcall **)(_OWORD *, RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v7,
    this->getset.__ptr_.__value_,
    instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::TweenInfo>();
  if ( !(_BYTE)byte_2A0D5C8 && __cxa_guard_acquire(&byte_2A0D5C8) )
  {
    xmmword_2A0D5B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo>::moveConstruct_func);
    qword_2A0D5C0 = (__int64)rbx::implementation::typed_holder<RBX::TweenInfo>::destruct_func;
    __cxa_guard_release(&byte_2A0D5C8);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0D5B0 )
  {
    v6 = v7[0];
    *(_OWORD *)&value->value.data[12] = *(_OWORD *)((char *)v7 + 12);
    *(_OWORD *)value->value.data = v6;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    v5 = v7[0];
    *(_OWORD *)&value->value.data[12] = *(_OWORD *)((char *)v7 + 12);
    *(_OWORD *)value->value.data = v5;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0D5B0;
  }
}


// Address: 0x1d08360 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEE10setVariantEPNS0_13DescribedBaseERKNS0_7VariantE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::setVariant(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *v3; // rbx
  RBX::TweenInfo v4[2]; // [rsp+0h] [rbp-38h] BYREF

  v3 = this->getset.__ptr_.__value_;
  RBX::Reflection::Variant::get<RBX::TweenInfo>(v4, value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *, RBX::Reflection::DescribedBase *, RBX::TweenInfo *))v3->_vptr$GetSet
   + 5))(
    v3,
    instance,
    v4);
}


// Address: 0x1d083a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEE9copyValueEPKNS0_13DescribedBaseEPS4_
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::copyValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  _BYTE v4[56]; // [rsp+0h] [rbp-38h] BYREF

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v4);
}


// Address: 0x1d08c50 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_13PlaybackStateEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PlaybackState>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::PlaybackState>::GetSet *this)
{
  ;
}


// Address: 0x1d09370 | Name: _ZN3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEE6GetSetD2Ev
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet::~GetSet(
        RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *this)
{
  ;
}


// Address: 0x1d0cde0 | Name: _ZNK3RBX7UIScale25getPropertyOverrideStatusEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::PropertyOverrideStatus __fastcall RBX::UIScale::getPropertyOverrideStatus(
        const RBX::UIScale *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return p == &stru_2A41D00;
}


