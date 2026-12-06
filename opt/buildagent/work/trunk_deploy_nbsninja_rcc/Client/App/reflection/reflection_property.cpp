// Address: 0x1104c00 | Name: _ZN3RBX10Reflection4Type12getSingletonIPKNS0_18PropertyDescriptorEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Reflection::PropertyDescriptor const*>()
{
  if ( !(_BYTE)byte_2A0AD10 && __cxa_guard_acquire(&byte_2A0AD10) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A0ACD8,
      "Property",
      RBX::Reflection::ReflectionType::ReflectionType_Property,
      0,
      0,
      0);
    stru_2A0ACD8._vptr$Descriptor = (int (**)(void))&off_2898F58;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A0ACD8, &dso_handle);
    __cxa_guard_release(&byte_2A0AD10);
  }
  return &stru_2A0ACD8;
}


// Address: 0x1104ca0 | Name: _ZN3RBX10Reflection14EnumDescriptor4ItemC2EPKcNS0_10Descriptor10AttributesEiRKS1_
void __fastcall RBX::Reflection::EnumDescriptor::Item::Item(
        RBX::Reflection::EnumDescriptor::Item *this,
        const char *name,
        RBX::Reflection::Descriptor::Attributes attributes,
        int value,
        const RBX::Reflection::EnumDescriptor *owner)
{
  const RBX::Reflection::Descriptor *preferred; // r12
  bool isDeprecated; // r13
  unsigned int NextEnumIndex; // eax
  RBX::Reflection::Descriptor::Attributes v10; // 0:dl.1,8:rcx.8

  preferred = attributes.preferred;
  isDeprecated = attributes.isDeprecated;
  NextEnumIndex = RBX::Reflection::Logging::GetNextEnumIndex();
  v10.isDeprecated = isDeprecated;
  v10.preferred = preferred;
  RBX::Reflection::Descriptor::Descriptor(this, name, v10, NextEnumIndex);
  this->_vptr$Descriptor = (int (**)(void))&off_2898DF8;
  this->owner = owner;
  this->value = value;
}


// Address: 0x1104d00 | Name: _ZNK3RBX10Reflection14EnumDescriptor4Item14convertToValueERNS0_7VariantE
bool __fastcall RBX::Reflection::EnumDescriptor::Item::convertToValue(
        const RBX::Reflection::EnumDescriptor::Item *this,
        RBX::Reflection::Variant *result)
{
  (*(void (__fastcall **)(const RBX::Reflection::EnumDescriptor *, _QWORD, RBX::Reflection::Variant *))(*(_QWORD *)this->owner + 40LL))(
    this->owner,
    (unsigned int)this->value,
    result);
  return 1;
}


// Address: 0x1104d20 | Name: _ZNK3RBX10Reflection14EnumDescriptor4Item15convertToStringERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
bool __fastcall RBX::Reflection::EnumDescriptor::Item::convertToString(
        const RBX::Reflection::EnumDescriptor::Item *this,
        std::string *value)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)value, (int)this->name, v2, v3, v4, v5);
  return 1;
}


// Address: 0x1104d40 | Name: _ZN3RBX10Reflection14EnumDescriptor10enumsBeginEv
std::vector<const RBX::Reflection::EnumDescriptor *>::const_iterator_0 __cdecl RBX::Reflection::EnumDescriptor::enumsBegin()
{
  if ( !(_BYTE)byte_2A0AD80 && __cxa_guard_acquire(&byte_2A0AD80) )
  {
    RBX::Reflection::EnumStore::EnumStore((RBX::Reflection::EnumStore *)&qword_2A0AD20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumStore::~EnumStore, &qword_2A0AD20, &dso_handle);
    __cxa_guard_release(&byte_2A0AD80);
  }
  return stru_2A0AD68;
}


// Address: 0x1104db0 | Name: _ZN3RBX10Reflection14EnumDescriptor8enumsEndEv
std::vector<const RBX::Reflection::EnumDescriptor *>::const_iterator_0 __cdecl RBX::Reflection::EnumDescriptor::enumsEnd()
{
  if ( !(_BYTE)byte_2A0AD80 && __cxa_guard_acquire(&byte_2A0AD80) )
  {
    RBX::Reflection::EnumStore::EnumStore((RBX::Reflection::EnumStore *)&qword_2A0AD20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumStore::~EnumStore, &qword_2A0AD20, &dso_handle);
    __cxa_guard_release(&byte_2A0AD80);
  }
  return (std::vector<const RBX::Reflection::EnumDescriptor *>::const_iterator_0)qword_2A0AD70;
}


// Address: 0x1104e20 | Name: _ZN3RBX10Reflection14EnumDescriptor11allEnumSizeEv
size_t __cdecl RBX::Reflection::EnumDescriptor::allEnumSize()
{
  if ( !(_BYTE)byte_2A0AD80 && __cxa_guard_acquire(&byte_2A0AD80) )
  {
    RBX::Reflection::EnumStore::EnumStore((RBX::Reflection::EnumStore *)&qword_2A0AD20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumStore::~EnumStore, &qword_2A0AD20, &dso_handle);
    __cxa_guard_release(&byte_2A0AD80);
  }
  return (signed __int64)(qword_2A0AD70 - (unsigned __int64)stru_2A0AD68.__i) >> 3;
}


// Address: 0x1104ea0 | Name: _ZN3RBX10Reflection14EnumDescriptorC2EPKc
void __fastcall RBX::Reflection::EnumDescriptor::EnumDescriptor(
        RBX::Reflection::EnumDescriptor *this,
        const char *typeName)
{
  std::__wrap_iter<const RBX::Reflection::EnumDescriptor *const *>::iterator_type i; // r13
  signed __int64 v3; // rbp
  unsigned __int8 *v4; // r15
  unsigned __int64 v5; // rbx
  unsigned __int8 *v6; // rdi
  unsigned __int64 v7; // r14
  size_t v8; // r14
  unsigned __int8 *v9; // rsi
  unsigned __int64 v10; // r12
  size_t v11; // r12
  const void *v12; // rdi
  size_t v13; // rdx
  const RBX::Reflection::EnumDescriptor *const *v14; // rcx
  int v15; // eax
  RBX::Reflection::EnumDescriptor *v16; // r14
  std::__tree_node_base<void *> *v17; // r12
  std::__tree_node_base<void *> *v18; // rbx
  void **p_left; // rbp
  bool v20; // cf
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_node_base<void *> *v22; // r15
  std::__tree_node_base<void *> *v23; // rsi
  __int64 v24; // rax
  const RBX::Reflection::EnumDescriptor *v25; // rax
  std::vector<const RBX::Reflection::EnumDescriptor *>::value_type __x; // [rsp+8h] [rbp-50h] BYREF
  RBX::Reflection::EnumDescriptor *v27; // [rsp+10h] [rbp-48h]
  unsigned __int8 *v28; // [rsp+18h] [rbp-40h]
  const RBX::Reflection::EnumDescriptor *const *v29; // [rsp+20h] [rbp-38h]

  RBX::Reflection::Type::Type(
    (RBX::Reflection::Type *)this,
    typeName,
    "token",
    RBX::Reflection::ReflectionType::ReflectionType_Enum,
    0,
    0,
    1);
  *(_QWORD *)this = &off_2898E20;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 15) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  if ( !(_BYTE)byte_2A0AD80 && __cxa_guard_acquire(&byte_2A0AD80) )
  {
    RBX::Reflection::EnumStore::EnumStore((RBX::Reflection::EnumStore *)&qword_2A0AD20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumStore::~EnumStore, &qword_2A0AD20, &dso_handle);
    __cxa_guard_release(&byte_2A0AD80);
  }
  i = stru_2A0AD68.__i;
  v27 = this;
  if ( (std::__wrap_iter<const RBX::Reflection::EnumDescriptor *const *>::iterator_type)qword_2A0AD70 != stru_2A0AD68.__i )
  {
    v3 = (signed __int64)(qword_2A0AD70 - (unsigned __int64)stru_2A0AD68.__i) >> 3;
    v4 = (unsigned __int8 *)*((_QWORD *)this + 1);
    v28 = v4 + 1;
    v5 = v3;
    do
    {
      v5 = (__int64)(v3 + (v5 >> 63)) >> 1;
      v6 = (unsigned __int8 *)*((_QWORD *)i[v5] + 1);
      if ( v6 != v4 )
      {
        v7 = *v4;
        if ( (v7 & 1) != 0 )
        {
          v8 = *((_QWORD *)v4 + 1);
          v9 = (unsigned __int8 *)*((_QWORD *)v4 + 2);
        }
        else
        {
          v8 = v7 >> 1;
          v9 = v28;
        }
        v10 = *v6;
        if ( (v10 & 1) != 0 )
        {
          v11 = *((_QWORD *)v6 + 1);
          v12 = (const void *)*((_QWORD *)v6 + 2);
        }
        else
        {
          v11 = v10 >> 1;
          v12 = v6 + 1;
        }
        v13 = v8;
        if ( v8 >= v11 )
          v13 = v11;
        v14 = &i[v5];
        if ( v13 )
        {
          v29 = &i[v5];
          v15 = memcmp(v12, v9, v13);
          v14 = v29;
          if ( v15 )
          {
            if ( v15 >= 0 )
              goto LABEL_19;
LABEL_18:
            v5 = v3 + ~v5;
            i = v14 + 1;
            goto LABEL_19;
          }
        }
        if ( v11 < v8 )
          goto LABEL_18;
      }
LABEL_19:
      v3 = v5;
    }
    while ( v5 );
  }
  v16 = v27;
  __x = v27;
  std::vector<RBX::Reflection::EnumDescriptor const*>::insert(
    (std::vector<const RBX::Reflection::EnumDescriptor *> *)&stru_2A0AD68,
    (std::vector<const RBX::Reflection::EnumDescriptor *>::const_iterator_0)i,
    &__x);
  if ( !(_BYTE)byte_2A0AD80 && __cxa_guard_acquire(&byte_2A0AD80) )
  {
    RBX::Reflection::EnumStore::EnumStore((RBX::Reflection::EnumStore *)&qword_2A0AD20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumStore::~EnumStore, &qword_2A0AD20, &dso_handle);
    __cxa_guard_release(&byte_2A0AD80);
  }
  v17 = (std::__tree_node_base<void *> *)*((_QWORD *)v16 + 1);
  v18 = _root;
  if ( _root )
  {
    p_left = (void **)&_root;
    v20 = _root[1].__left_ < v17;
    if ( _root[1].__left_ <= v17 )
      goto LABEL_27;
    while ( 1 )
    {
      left = v18->__left_;
      p_left = (void **)&v18->__left_;
      if ( !v18->__left_ )
        break;
      while ( 1 )
      {
        v18 = left;
        v20 = left[1].__left_ < v17;
        if ( left[1].__left_ > v17 )
          break;
LABEL_27:
        if ( v20 )
        {
          p_left = (void **)&v18->__right_;
          left = v18->__right_;
          if ( left )
            continue;
        }
        goto LABEL_32;
      }
    }
  }
  else
  {
    v18 = (std::__tree_node_base<void *> *)&_root;
  }
  p_left = (void **)&v18->__left_;
LABEL_32:
  v22 = (std::__tree_node_base<void *> *)*p_left;
  if ( !*p_left )
  {
    v22 = (std::__tree_node_base<void *> *)operator new(0x30u);
    v22[1].__left_ = v17;
    v22[1].__right_ = 0;
    *(_OWORD *)&v22->__left_ = 0;
    v22->__parent_ = v18;
    *p_left = v22;
    if ( *(_QWORD *)qword_2A0AD20 )
    {
      qword_2A0AD20 = *(_QWORD *)qword_2A0AD20;
      v23 = (std::__tree_node_base<void *> *)*p_left;
    }
    else
    {
      v23 = v22;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(_root, v23);
    ++qword_2A0AD30;
  }
  v22[1].__right_ = (std::__tree_node_base<void *>::pointer)v16;
  if ( !(_BYTE)byte_2A0AD80 && __cxa_guard_acquire(&byte_2A0AD80) )
  {
    RBX::Reflection::EnumStore::EnumStore((RBX::Reflection::EnumStore *)&qword_2A0AD20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumStore::~EnumStore, &qword_2A0AD20, &dso_handle);
    __cxa_guard_release(&byte_2A0AD80);
  }
  v24 = *((_QWORD *)v16 + 1);
  if ( (*(_BYTE *)v24 & 1) != 0 )
    v25 = *(const RBX::Reflection::EnumDescriptor **)(v24 + 16);
  else
    v25 = (const RBX::Reflection::EnumDescriptor *)(v24 + 1);
  __x = v25;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<char const* const,RBX::Reflection::EnumDescriptor const*>>,char const*,RBX::Reflection::EnumDescriptor const*,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>>::operator[](
    &stru_2A0AD38,
    (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const char *const,const RBX::Reflection::EnumDescriptor *> >,const char *,const RBX::Reflection::EnumDescriptor *,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate> >::key_type *)&__x)->second = v16;
  ++dword_2A0AD18;
}


// Address: 0x11052d0 | Name: _ZN3RBX10Reflection14EnumDescriptorD2Ev
void __fastcall RBX::Reflection::EnumDescriptor::~EnumDescriptor(RBX::Reflection::EnumDescriptor *this)
{
  const RBX::Reflection::EnumDescriptor **i; // rbx
  signed __int64 v3; // rdx
  __int64 v4; // r15
  _QWORD *v5; // rbx
  _QWORD *j; // r15
  void *v7; // rdi
  void *v8; // rdi
  void *v9; // rdi
  void *v10; // rdi

  *(_QWORD *)this = &off_2898E20;
  if ( !(_BYTE)byte_2A0AD80 && __cxa_guard_acquire(&byte_2A0AD80) )
  {
    RBX::Reflection::EnumStore::EnumStore((RBX::Reflection::EnumStore *)&qword_2A0AD20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumStore::~EnumStore, &qword_2A0AD20, &dso_handle);
    __cxa_guard_release(&byte_2A0AD80);
  }
  i = (const RBX::Reflection::EnumDescriptor **)stru_2A0AD68.__i;
  if ( stru_2A0AD68.__i != (std::__wrap_iter<const RBX::Reflection::EnumDescriptor *const *>::iterator_type)qword_2A0AD70 )
  {
    while ( *i != this )
    {
      if ( (const RBX::Reflection::EnumDescriptor **)qword_2A0AD70 == ++i )
      {
        i = (const RBX::Reflection::EnumDescriptor **)qword_2A0AD70;
        break;
      }
    }
  }
  v3 = qword_2A0AD70 - (_QWORD)(i + 1);
  v4 = v3 >> 3;
  if ( v3 )
    memmove(i, i + 1, v3);
  --dword_2A0AD18;
  qword_2A0AD70 = (__int64)&i[v4];
  v5 = (_QWORD *)*((_QWORD *)this + 7);
  for ( j = (_QWORD *)*((_QWORD *)this + 8); j != v5; ++v5 )
  {
    if ( *v5 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
  }
  v7 = (void *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    *((_QWORD *)this + 21) = v7;
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 17);
  if ( v8 )
  {
    *((_QWORD *)this + 18) = v8;
    operator delete(v8);
  }
  v9 = (void *)*((_QWORD *)this + 11);
  if ( v9 )
  {
    *((_QWORD *)this + 12) = v9;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 7);
  if ( v10 )
  {
    *((_QWORD *)this + 8) = v10;
    operator delete(v10);
  }
  RBX::Reflection::Descriptor::~Descriptor((RBX::Reflection::Descriptor *)this);
}


// Address: 0x1105470 | Name: _ZN3RBX10Reflection14EnumDescriptorD0Ev
void __fastcall __noreturn RBX::Reflection::EnumDescriptor::~EnumDescriptor(RBX::Reflection::EnumDescriptor *this)
{
  BUG();
}


// Address: 0x1105480 | Name: _ZN3RBX10Reflection14EnumDescriptor35inlineNameStrToEnumDescriptorLookupEPKc
const RBX::Reflection::EnumDescriptor *__fastcall RBX::Reflection::EnumDescriptor::inlineNameStrToEnumDescriptorLookup(
        const char *name)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const char *const,const RBX::Reflection::EnumDescriptor *> >,const char *,const RBX::Reflection::EnumDescriptor *,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate> >::iterator v1; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const char *const,const RBX::Reflection::EnumDescriptor *> >,const char *,const RBX::Reflection::EnumDescriptor *,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate> >::key_type k; // [rsp+8h] [rbp-10h] BYREF

  k = name;
  if ( !(_BYTE)byte_2A0AD80 && __cxa_guard_acquire(&byte_2A0AD80) )
  {
    RBX::Reflection::EnumStore::EnumStore((RBX::Reflection::EnumStore *)&qword_2A0AD20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumStore::~EnumStore, &qword_2A0AD20, &dso_handle);
    __cxa_guard_release(&byte_2A0AD80);
  }
  v1.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<char const* const,RBX::Reflection::EnumDescriptor const*>>,char const*,RBX::Reflection::EnumDescriptor const*,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>>::find_node(
               &stru_2A0AD38,
               &k).node_;
  if ( v1.node_ )
    return (const RBX::Reflection::EnumDescriptor *)*((_QWORD *)&v1.node_->value_base_.data_.data_.align_ + 1);
  else
    return 0;
}


// Address: 0x1105520 | Name: _ZNK3RBX10Reflection14EnumDescriptor25inlineNameStrToItemLookupEPKc
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::inlineNameStrToItemLookup(
        const RBX::Reflection::EnumDescriptor *this,
        const char *name)
{
  const RBX::Name *v3; // r15
  __int64 v4; // r9
  __int64 v5; // rdx
  const RBX::Name *v6; // r8
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  const RBX::Reflection::EnumDescriptor::Item *result; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  __int64 v12; // rdi
  const RBX::Name *v13; // rbx

  v3 = RBX::Name::lookup(name);
  if ( v3 == RBX::Name::getNullName() )
    return 0;
  v4 = *((_QWORD *)this + 11);
  v5 = *((_QWORD *)this + 12);
  if ( v4 == v5 )
    return 0;
  v6 = (const RBX::Name *)*((_QWORD *)this + 15);
  if ( v3 == v6 )
    return 0;
  v7 = ((v5 - v4) >> 4) - 1;
  v8 = (__int64)v3 + ((unsigned __int64)v3 >> 3);
  result = 0;
  v10 = 0;
  while ( 1 )
  {
    v11 = v7 & v8;
    v12 = 16 * v11;
    v13 = *(const RBX::Name **)(v4 + 16 * v11);
    if ( v13 == v3 )
      break;
    if ( v13 != v6 )
    {
      v8 = v10 + v11 + 1;
      if ( ++v10 <= v7 )
        continue;
    }
    return result;
  }
  if ( !(v12 + v4) )
    return 0;
  else
    return *(const RBX::Reflection::EnumDescriptor::Item **)(*((_QWORD *)this + 17) + 8LL * *(int *)(v4 + v12 + 8));
}


// Address: 0x11055c0 | Name: _ZNK3RBX10Reflection14EnumDescriptor7_lookupEPKc
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_lookup(
        const RBX::Reflection::EnumDescriptor *this,
        const char *text)
{
  const RBX::Name *v3; // r15
  __int64 v4; // r9
  __int64 v5; // rdx
  const RBX::Name *v6; // r8
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  const RBX::Reflection::EnumDescriptor::Item *result; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  __int64 v12; // rdi
  const RBX::Name *v13; // rbx

  v3 = RBX::Name::lookup(text);
  if ( v3 == RBX::Name::getNullName() )
    return 0;
  v4 = *((_QWORD *)this + 11);
  v5 = *((_QWORD *)this + 12);
  if ( v4 == v5 )
    return 0;
  v6 = (const RBX::Name *)*((_QWORD *)this + 15);
  if ( v3 == v6 )
    return 0;
  v7 = ((v5 - v4) >> 4) - 1;
  v8 = (__int64)v3 + ((unsigned __int64)v3 >> 3);
  result = 0;
  v10 = 0;
  while ( 1 )
  {
    v11 = v7 & v8;
    v12 = 16 * v11;
    v13 = *(const RBX::Name **)(v4 + 16 * v11);
    if ( v13 == v3 )
      break;
    if ( v13 != v6 )
    {
      v8 = v10 + v11 + 1;
      if ( ++v10 <= v7 )
        continue;
    }
    return result;
  }
  if ( !(v12 + v4) )
    return 0;
  else
    return *(const RBX::Reflection::EnumDescriptor::Item **)(*((_QWORD *)this + 17) + 8LL * *(int *)(v4 + v12 + 8));
}


// Address: 0x1105660 | Name: _ZN3RBX10Reflection14EnumDescriptor16lookupDescriptorERKNS_4NameE
const RBX::Reflection::EnumDescriptor *__fastcall RBX::Reflection::EnumDescriptor::lookupDescriptor(
        const RBX::Name *name)
{
  std::__tree_node_base<void *> *v1; // rcx
  std::__tree_node_base<void *> **p_left; // rax

  if ( !(_BYTE)byte_2A0AD80 && __cxa_guard_acquire(&byte_2A0AD80) )
  {
    RBX::Reflection::EnumStore::EnumStore((RBX::Reflection::EnumStore *)&qword_2A0AD20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumStore::~EnumStore, &qword_2A0AD20, &dso_handle);
    __cxa_guard_release(&byte_2A0AD80);
  }
  v1 = _root;
  if ( !_root )
    return 0;
  p_left = &_root;
  do
  {
    if ( v1[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)name )
      p_left = &v1->__left_;
    v1 = (std::__tree_node_base<void *> *)*((_QWORD *)&v1->__left_
                                          + (v1[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)name));
  }
  while ( v1 );
  if ( p_left == &_root )
    return 0;
  if ( p_left[4] <= (std::__tree_node_base<void *> *)name )
    return (const RBX::Reflection::EnumDescriptor *)p_left[5];
  return 0;
}


// Address: 0x1105730 | Name: _ZN3RBX10Reflection14EnumDescriptor19compareVariantEnumsERKNS0_7VariantES4_
bool __fastcall RBX::Reflection::EnumDescriptor::compareVariantEnums(
        const RBX::Reflection::Variant *left,
        const RBX::Reflection::Variant *right)
{
  __int64 v2; // rax
  const RBX::Reflection::Type *type; // rbx
  bool result; // al
  const RBX::Reflection::Type *v5; // rdx
  _QWORD v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v2;
  type = left->_type;
  result = 0;
  if ( !left->_type->isEnum )
    type = 0;
  v5 = right->_type;
  if ( !right->_type->isEnum )
    v5 = 0;
  if ( type == v5 )
  {
    (*((void (__fastcall **)(const RBX::Reflection::Type *, const RBX::Reflection::Variant *, char *))type->_vptr$Descriptor
     + 4))(
      type,
      left,
      (char *)v6 + 4);
    (*((void (__fastcall **)(const RBX::Reflection::Type *, const RBX::Reflection::Variant *, _QWORD *))type->_vptr$Descriptor
     + 4))(
      type,
      right,
      v6);
    return HIDWORD(v6[0]) == LODWORD(v6[0]);
  }
  return result;
}


// Address: 0x1105790 | Name: _ZNK3RBX10Reflection14EnumDescriptor7isValueEi
bool __fastcall RBX::Reflection::EnumDescriptor::isValue(const RBX::Reflection::EnumDescriptor *this, int intValue)
{
  __int64 v2; // rcx

  if ( intValue < 0 )
    return 0;
  v2 = *((_QWORD *)this + 20);
  return (*((_QWORD *)this + 21) - v2) >> 2 > (unsigned __int64)intValue
      && *(_DWORD *)(v2 + 4LL * intValue) != -1
      && *(_DWORD *)(v2 + 4LL * intValue) == intValue;
}


// Address: 0x11057d0 | Name: _ZNK3RBX10Reflection14EnumDescriptor11mapIntValueEiRi
bool __fastcall RBX::Reflection::EnumDescriptor::mapIntValue(
        const RBX::Reflection::EnumDescriptor *this,
        int intValue,
        int *value)
{
  __int64 v3; // rcx
  int v4; // eax

  if ( intValue < 0 )
    return 0;
  v3 = *((_QWORD *)this + 20);
  if ( (*((_QWORD *)this + 21) - v3) >> 2 <= (unsigned __int64)intValue )
    return 0;
  v4 = *(_DWORD *)(v3 + 4LL * intValue);
  *value = v4;
  return v4 != -1;
}


// Address: 0x1105810 | Name: _ZN3RBX10Reflection14EnumDescriptor8_addPairEiPKc
void __fastcall RBX::Reflection::EnumDescriptor::_addPair(
        RBX::Reflection::EnumDescriptor *this,
        int value,
        const char *name)
{
  RBX::Reflection::Descriptor::Attributes v3; // 0:cl.1,8:r8.8

  v3.isDeprecated = 0;
  v3.preferred = 0;
  RBX::Reflection::EnumDescriptor::_addPair(this, value, name, v3);
}


// Address: 0x1105820 | Name: _ZN3RBX10Reflection14EnumDescriptor8_addPairEiPKcNS0_10Descriptor10AttributesE
void __fastcall RBX::Reflection::EnumDescriptor::_addPair(
        RBX::Reflection::EnumDescriptor *this,
        int value,
        const char *name,
        RBX::Reflection::Descriptor::Attributes attributes)
{
  const RBX::Reflection::Descriptor *preferred; // r12
  bool isDeprecated; // bp
  RBX::Reflection::EnumDescriptor::Item *v9; // rbx
  unsigned int NextEnumIndex; // eax
  RBX::Reflection::EnumDescriptor::Item **v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int v14; // edx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  int v17; // edx
  const RBX::Name *v18; // r12
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  const RBX::Name *v22; // rsi
  unsigned __int64 v23; // rcx
  __int64 v24; // rdi
  const RBX::Name *v25; // rbx
  __int64 v26; // rbp
  RBX::Reflection::EnumDescriptor::Item *__x; // [rsp+8h] [rbp-40h] BYREF
  std::__vector_base<int>::value_type v28[13]; // [rsp+14h] [rbp-34h] BYREF
  RBX::Reflection::Descriptor::Attributes v29; // 0:dl.1,8:rcx.8

  preferred = attributes.preferred;
  isDeprecated = attributes.isDeprecated;
  v9 = (RBX::Reflection::EnumDescriptor::Item *)operator new(0x38u);
  NextEnumIndex = RBX::Reflection::Logging::GetNextEnumIndex();
  v29.isDeprecated = isDeprecated;
  v29.preferred = preferred;
  RBX::Reflection::Descriptor::Descriptor(v9, name, v29, NextEnumIndex);
  v9->_vptr$Descriptor = (int (**)(void))&off_2898DF8;
  v9->owner = this;
  v9->value = value;
  __x = v9;
  v11 = (RBX::Reflection::EnumDescriptor::Item **)*((_QWORD *)this + 8);
  if ( v11 == *((RBX::Reflection::EnumDescriptor::Item ***)this + 9) )
  {
    std::vector<RBX::Reflection::EnumDescriptor::Item const*>::__push_back_slow_path<RBX::Reflection::EnumDescriptor::Item const* const&>(
      (RBX::Reflection::EnumDescriptor *)((char *)this + 56),
      (const RBX::Reflection::EnumDescriptor::Item *const *)&__x);
  }
  else
  {
    *v11 = v9;
    *((_QWORD *)this + 8) += 8LL;
  }
  v12 = *((_QWORD *)this + 20);
  v13 = (*((_QWORD *)this + 21) - v12) >> 2;
  if ( v13 <= value )
  {
    v14 = value + 1;
    v28[0] = -1;
    if ( v13 >= value + 1 )
    {
      if ( v13 > v14 )
        *((_QWORD *)this + 21) = v12 + 4LL * v14;
    }
    else
    {
      std::vector<int>::__append((RBX::Reflection::EnumDescriptor *)((char *)this + 160), v14 - v13, v28);
      v12 = *((_QWORD *)this + 20);
    }
  }
  *(_DWORD *)(v12 + 4LL * value) = value;
  v15 = *((_QWORD *)this + 17);
  v16 = (*((_QWORD *)this + 18) - v15) >> 3;
  if ( v16 <= value )
  {
    v17 = value + 1;
    if ( v16 >= value + 1 )
    {
      if ( v16 > v17 )
        *((_QWORD *)this + 18) = v15 + 8LL * v17;
    }
    else
    {
      std::vector<RBX::Reflection::EnumDescriptor::Item const*>::__append(
        (RBX::Reflection::EnumDescriptor *)((char *)this + 136),
        v17 - v16);
      v15 = *((_QWORD *)this + 17);
    }
  }
  *(_QWORD *)(v15 + 8LL * value) = __x;
  v18 = __x->name;
  v19 = *((_QWORD *)this + 11);
  v20 = (*((_QWORD *)this + 12) - v19) >> 4;
  if ( *((_QWORD *)this + 14) >= (unsigned __int64)(3 * v20) >> 2 )
  {
    RBX::detail::DenseHashTable<RBX::Name const*,std::pair<RBX::Name const*,int>,RBX::detail::ItemInterfaceMap<RBX::Name const*,int>,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::rehash((RBX::Reflection::EnumDescriptor *)((char *)this + 88));
    v19 = *((_QWORD *)this + 11);
    v20 = (*((_QWORD *)this + 12) - v19) >> 4;
  }
  v21 = v20 - 1;
  v22 = (const RBX::Name *)*((_QWORD *)this + 15);
  v23 = v21 & ((unsigned __int64)v18 + ((unsigned __int64)v18 >> 3));
  v24 = 16 * v23;
  v25 = *(const RBX::Name **)(v19 + 16 * v23);
  if ( v25 == v22 )
  {
LABEL_20:
    *(_QWORD *)(v19 + v24) = v18;
    ++*((_QWORD *)this + 14);
  }
  else
  {
    v26 = 1;
    while ( v25 != v18 )
    {
      v23 = v21 & (v26 + v23);
      v24 = 16 * v23;
      v25 = *(const RBX::Name **)(v19 + 16 * v23);
      ++v26;
      if ( v25 == v22 )
        goto LABEL_20;
    }
  }
  *(_DWORD *)(v19 + 16 * v23 + 8) = value;
  ++*((_QWORD *)this + 10);
}


// Address: 0x1105a20 | Name: _ZN3RBX10Reflection14EnumDescriptor9_addPairsEPKNS1_12EnumPairBaseEi
void __fastcall RBX::Reflection::EnumDescriptor::_addPairs(
        RBX::Reflection::EnumDescriptor *this,
        const RBX::Reflection::EnumDescriptor::EnumPairBase *ep,
        int count)
{
  std::vector<int>::size_type v4; // rbp
  __int64 v5; // rbp
  const char **p_name; // rbx
  RBX::Reflection::Descriptor::Attributes v7; // 0:cl.1,8:r8.8

  v4 = count;
  std::vector<RBX::Reflection::EnumDescriptor::Item const*>::reserve(
    (RBX::Reflection::EnumDescriptor *)((char *)this + 136),
    count);
  std::vector<int>::reserve((RBX::Reflection::EnumDescriptor *)((char *)this + 160), v4);
  if ( (int)v4 > 0 )
  {
    v5 = (unsigned int)count;
    p_name = (const char **)&ep->name;
    do
    {
      v7.isDeprecated = 0;
      v7.preferred = 0;
      RBX::Reflection::EnumDescriptor::_addPair(this, *((_DWORD *)p_name - 2), *p_name, v7);
      p_name += 2;
      --v5;
    }
    while ( v5 );
  }
}


// Address: 0x1105a90 | Name: _ZN3RBX10Reflection14EnumDescriptor9_addPairsEPKNS1_12EnumPairBaseEiNS0_10Descriptor10AttributesE
void __fastcall RBX::Reflection::EnumDescriptor::_addPairs(
        RBX::Reflection::EnumDescriptor *this,
        const RBX::Reflection::EnumDescriptor::EnumPairBase *ep,
        int count,
        RBX::Reflection::Descriptor::Attributes attributes)
{
  const RBX::Reflection::Descriptor *preferred; // r14
  bool isDeprecated; // r12
  std::vector<int>::size_type v7; // rbp
  __int64 v8; // rbp
  const char **p_name; // rbx
  RBX::Reflection::Descriptor::Attributes v10; // 0:cl.1,8:r8.8

  preferred = attributes.preferred;
  isDeprecated = attributes.isDeprecated;
  v7 = count;
  std::vector<RBX::Reflection::EnumDescriptor::Item const*>::reserve(
    (RBX::Reflection::EnumDescriptor *)((char *)this + 136),
    count);
  std::vector<int>::reserve((RBX::Reflection::EnumDescriptor *)((char *)this + 160), v7);
  if ( (int)v7 > 0 )
  {
    v8 = (unsigned int)count;
    p_name = (const char **)&ep->name;
    do
    {
      v10.isDeprecated = isDeprecated;
      v10.preferred = preferred;
      RBX::Reflection::EnumDescriptor::_addPair(this, *((_DWORD *)p_name - 2), *p_name, v10);
      p_name += 2;
      --v8;
    }
    while ( v8 );
  }
}


// Address: 0x1105b10 | Name: _ZN3RBX10Reflection14EnumDescriptor10_addLegacyEiPKci
void __fastcall RBX::Reflection::EnumDescriptor::_addLegacy(
        RBX::Reflection::EnumDescriptor *this,
        int oldValue,
        const char *name,
        int value)
{
  __int64 v4; // rax
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  const RBX::Name *v12; // r15
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  const RBX::Name *v16; // rsi
  unsigned __int64 v17; // rcx
  __int64 v18; // rdi
  const RBX::Name *v19; // rbp
  __int64 v20; // rbx
  std::__vector_base<int>::value_type __x[13]; // [rsp+0h] [rbp-34h] BYREF

  __x[0] = HIDWORD(v4);
  v8 = *((_QWORD *)this + 20);
  v9 = (*((_QWORD *)this + 21) - v8) >> 2;
  v10 = oldValue;
  if ( v9 <= oldValue )
  {
    v11 = oldValue + 1;
    __x[0] = -1;
    if ( v9 >= v11 )
    {
      if ( v9 > v11 )
        *((_QWORD *)this + 21) = v8 + 4 * v11;
    }
    else
    {
      std::vector<int>::__append((RBX::Reflection::EnumDescriptor *)((char *)this + 160), v11 - v9, __x);
      v8 = *((_QWORD *)this + 20);
    }
  }
  *(_DWORD *)(v8 + 4 * v10) = value;
  v12 = RBX::Name::declare(name);
  v13 = *((_QWORD *)this + 11);
  v14 = (*((_QWORD *)this + 12) - v13) >> 4;
  if ( *((_QWORD *)this + 14) >= (unsigned __int64)(3 * v14) >> 2 )
  {
    RBX::detail::DenseHashTable<RBX::Name const*,std::pair<RBX::Name const*,int>,RBX::detail::ItemInterfaceMap<RBX::Name const*,int>,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::rehash((RBX::Reflection::EnumDescriptor *)((char *)this + 88));
    v13 = *((_QWORD *)this + 11);
    v14 = (*((_QWORD *)this + 12) - v13) >> 4;
  }
  v15 = v14 - 1;
  v16 = (const RBX::Name *)*((_QWORD *)this + 15);
  v17 = v15 & ((unsigned __int64)v12 + ((unsigned __int64)v12 >> 3));
  v18 = 16 * v17;
  v19 = *(const RBX::Name **)(v13 + 16 * v17);
  if ( v19 == v16 )
  {
LABEL_12:
    *(_QWORD *)(v13 + v18) = v12;
    ++*((_QWORD *)this + 14);
  }
  else
  {
    v20 = 1;
    while ( v19 != v12 )
    {
      v17 = v15 & (v20 + v17);
      v18 = 16 * v17;
      v19 = *(const RBX::Name **)(v13 + 16 * v17);
      ++v20;
      if ( v19 == v16 )
        goto LABEL_12;
    }
  }
  *(_DWORD *)(v13 + 16 * v17 + 8) = value;
}


// Address: 0x1105c40 | Name: _ZN3RBX10Reflection14EnumDescriptor10_addLegacyEiPKcPKNS1_4ItemE
void __fastcall RBX::Reflection::EnumDescriptor::_addLegacy(
        RBX::Reflection::EnumDescriptor *this,
        int oldValue,
        const char *name,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v4; // rax
  int value; // r13d
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rbp
  unsigned __int64 v12; // rsi
  int v13; // r12d
  const RBX::Name *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  const RBX::Name *v18; // rsi
  unsigned __int64 v19; // rcx
  __int64 v20; // rdi
  const RBX::Name *v21; // rbx
  __int64 v22; // rbp
  std::__vector_base<int>::value_type __x[13]; // [rsp+0h] [rbp-34h] BYREF

  __x[0] = HIDWORD(v4);
  if ( item )
  {
    value = item->value;
    v9 = *((_QWORD *)this + 20);
    v10 = (*((_QWORD *)this + 21) - v9) >> 2;
    v11 = oldValue;
    if ( v10 <= oldValue )
    {
      v12 = oldValue + 1;
      __x[0] = -1;
      if ( v10 >= v12 )
      {
        if ( v10 > v12 )
          *((_QWORD *)this + 21) = v9 + 4 * v12;
      }
      else
      {
        std::vector<int>::__append((RBX::Reflection::EnumDescriptor *)((char *)this + 160), v12 - v10, __x);
        v9 = *((_QWORD *)this + 20);
      }
    }
    *(_DWORD *)(v9 + 4 * v11) = value;
    v13 = item->value;
    v14 = RBX::Name::declare(name);
    v15 = *((_QWORD *)this + 11);
    v16 = (*((_QWORD *)this + 12) - v15) >> 4;
    if ( *((_QWORD *)this + 14) >= (unsigned __int64)(3 * v16) >> 2 )
    {
      RBX::detail::DenseHashTable<RBX::Name const*,std::pair<RBX::Name const*,int>,RBX::detail::ItemInterfaceMap<RBX::Name const*,int>,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::rehash((RBX::Reflection::EnumDescriptor *)((char *)this + 88));
      v15 = *((_QWORD *)this + 11);
      v16 = (*((_QWORD *)this + 12) - v15) >> 4;
    }
    v17 = v16 - 1;
    v18 = (const RBX::Name *)*((_QWORD *)this + 15);
    v19 = v17 & ((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3));
    v20 = 16 * v19;
    v21 = *(const RBX::Name **)(v15 + 16 * v19);
    if ( v21 == v18 )
    {
LABEL_13:
      *(_QWORD *)(v15 + v20) = v14;
      ++*((_QWORD *)this + 14);
    }
    else
    {
      v22 = 1;
      while ( v21 != v14 )
      {
        v19 = v17 & (v22 + v19);
        v20 = 16 * v19;
        v21 = *(const RBX::Name **)(v15 + 16 * v19);
        ++v22;
        if ( v21 == v18 )
          goto LABEL_13;
      }
    }
    *(_DWORD *)(v15 + 16 * v19 + 8) = v13;
  }
}


// Address: 0x1105d80 | Name: _ZN3RBX10Reflection14EnumDescriptor14_addLegacyNameEPKcPKNS1_4ItemE
void __fastcall RBX::Reflection::EnumDescriptor::_addLegacyName(
        RBX::Reflection::EnumDescriptor *this,
        const char *name,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  int value; // r15d
  const RBX::Name *v5; // r12
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  const RBX::Name *v9; // rsi
  unsigned __int64 v10; // rcx
  __int64 v11; // rdi
  const RBX::Name *v12; // rbx
  __int64 v13; // rbp

  if ( item )
  {
    value = item->value;
    v5 = RBX::Name::declare(name);
    v6 = *((_QWORD *)this + 11);
    v7 = (*((_QWORD *)this + 12) - v6) >> 4;
    if ( *((_QWORD *)this + 14) >= (unsigned __int64)(3 * v7) >> 2 )
    {
      RBX::detail::DenseHashTable<RBX::Name const*,std::pair<RBX::Name const*,int>,RBX::detail::ItemInterfaceMap<RBX::Name const*,int>,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::rehash((RBX::Reflection::EnumDescriptor *)((char *)this + 88));
      v6 = *((_QWORD *)this + 11);
      v7 = (*((_QWORD *)this + 12) - v6) >> 4;
    }
    v8 = v7 - 1;
    v9 = (const RBX::Name *)*((_QWORD *)this + 15);
    v10 = v8 & ((unsigned __int64)v5 + ((unsigned __int64)v5 >> 3));
    v11 = 16 * v10;
    v12 = *(const RBX::Name **)(v6 + 16 * v10);
    if ( v12 == v9 )
    {
LABEL_8:
      *(_QWORD *)(v6 + v11) = v5;
      ++*((_QWORD *)this + 14);
    }
    else
    {
      v13 = 1;
      while ( v12 != v5 )
      {
        v10 = v8 & (v13 + v10);
        v11 = 16 * v10;
        v12 = *(const RBX::Name **)(v6 + 16 * v10);
        ++v13;
        if ( v12 == v9 )
          goto LABEL_8;
      }
    }
    *(_DWORD *)(v6 + 16 * v10 + 8) = value;
  }
}


// Address: 0x1105e50 | Name: _ZN3RBX10Reflection14EnumDescriptor14_addLegacyNameEPKci
void __fastcall RBX::Reflection::EnumDescriptor::_addLegacyName(
        RBX::Reflection::EnumDescriptor *this,
        const char *name,
        int value)
{
  const RBX::Name *v5; // r12
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  const RBX::Name *v9; // rsi
  unsigned __int64 v10; // rcx
  __int64 v11; // rdi
  const RBX::Name *v12; // rbp
  __int64 v13; // rbx

  v5 = RBX::Name::declare(name);
  v6 = *((_QWORD *)this + 11);
  v7 = (*((_QWORD *)this + 12) - v6) >> 4;
  if ( *((_QWORD *)this + 14) >= (unsigned __int64)(3 * v7) >> 2 )
  {
    RBX::detail::DenseHashTable<RBX::Name const*,std::pair<RBX::Name const*,int>,RBX::detail::ItemInterfaceMap<RBX::Name const*,int>,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::rehash((RBX::Reflection::EnumDescriptor *)((char *)this + 88));
    v6 = *((_QWORD *)this + 11);
    v7 = (*((_QWORD *)this + 12) - v6) >> 4;
  }
  v8 = v7 - 1;
  v9 = (const RBX::Name *)*((_QWORD *)this + 15);
  v10 = v8 & ((unsigned __int64)v5 + ((unsigned __int64)v5 >> 3));
  v11 = 16 * v10;
  v12 = *(const RBX::Name **)(v6 + 16 * v10);
  if ( v12 == v9 )
  {
LABEL_7:
    *(_QWORD *)(v6 + v11) = v5;
    ++*((_QWORD *)this + 14);
  }
  else
  {
    v13 = 1;
    while ( v12 != v5 )
    {
      v10 = v8 & (v13 + v10);
      v11 = 16 * v10;
      v12 = *(const RBX::Name **)(v6 + 16 * v10);
      ++v13;
      if ( v12 == v9 )
        goto LABEL_7;
    }
  }
  *(_DWORD *)(v6 + 16 * v10 + 8) = value;
}


// Address: 0x1105f10 | Name: _ZN3RBX10Reflection14EnumDescriptor15_addLegacyPairsEPKNS1_12EnumPairBaseEi
void __fastcall RBX::Reflection::EnumDescriptor::_addLegacyPairs(
        RBX::Reflection::EnumDescriptor *this,
        const RBX::Reflection::EnumDescriptor::EnumPairBase *ep,
        int count)
{
  __int64 i; // r13
  int value; // r15d
  const RBX::Name *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  const RBX::Name *v10; // rsi
  unsigned __int64 v11; // rcx
  __int64 v12; // rdi
  const RBX::Name *v13; // rbx
  __int64 v14; // rbp
  RBX::detail::DenseHashTable<const RBX::Name *,std::pair<const RBX::Name *,int>,RBX::detail::ItemInterfaceMap<const RBX::Name *,int>,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > *v15; // [rsp+0h] [rbp-48h]
  __int64 v16; // [rsp+8h] [rbp-40h]

  if ( count > 0 )
  {
    v15 = (RBX::Reflection::EnumDescriptor *)((char *)this + 88);
    v16 = (unsigned int)count;
    for ( i = 0; i != v16; ++i )
    {
      value = ep[i].value;
      v6 = RBX::Name::declare(ep[i].name);
      v7 = *((_QWORD *)this + 11);
      v8 = (*((_QWORD *)this + 12) - v7) >> 4;
      if ( *((_QWORD *)this + 14) >= (unsigned __int64)(3 * v8) >> 2 )
      {
        RBX::detail::DenseHashTable<RBX::Name const*,std::pair<RBX::Name const*,int>,RBX::detail::ItemInterfaceMap<RBX::Name const*,int>,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::rehash(v15);
        v7 = *((_QWORD *)this + 11);
        v8 = (*((_QWORD *)this + 12) - v7) >> 4;
      }
      v9 = v8 - 1;
      v10 = (const RBX::Name *)*((_QWORD *)this + 15);
      v11 = v9 & ((unsigned __int64)v6 + ((unsigned __int64)v6 >> 3));
      v12 = 16 * v11;
      v13 = *(const RBX::Name **)(v7 + 16 * v11);
      if ( v13 == v10 )
      {
LABEL_9:
        *(_QWORD *)(v7 + v12) = v6;
        ++*((_QWORD *)this + 14);
      }
      else
      {
        v14 = 1;
        while ( v13 != v6 )
        {
          v11 = v9 & (v14 + v11);
          v12 = 16 * v11;
          v13 = *(const RBX::Name **)(v7 + 16 * v11);
          ++v14;
          if ( v13 == v10 )
            goto LABEL_9;
        }
      }
      *(_DWORD *)(v7 + 16 * v11 + 8) = value;
    }
  }
}


// Address: 0x1106030 | Name: _ZNK3RBX10Reflection14EnumDescriptor14_convertToNameEi
const RBX::Name *__fastcall RBX::Reflection::EnumDescriptor::_convertToName(
        const RBX::Reflection::EnumDescriptor *this,
        int value)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax

  if ( value < 0 )
    return RBX::Name::getNullName();
  v2 = *((_QWORD *)this + 20);
  if ( (*((_QWORD *)this + 21) - v2) >> 2 <= (unsigned __int64)value )
    return RBX::Name::getNullName();
  v3 = *(int *)(v2 + 4LL * value);
  if ( v3 == -1 )
    return RBX::Name::getNullName();
  v4 = *(_QWORD *)(*((_QWORD *)this + 17) + 8 * v3);
  if ( !v4 )
    return RBX::Name::getNullName();
  else
    return *(const RBX::Name **)(v4 + 8);
}


// Address: 0x1106080 | Name: _ZNK3RBX10Reflection14EnumDescriptor14_convertToItemEi
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::Reflection::EnumDescriptor::_convertToItem(
        const RBX::Reflection::EnumDescriptor *this,
        int intValue)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( intValue < 0 )
    return 0;
  v2 = *((_QWORD *)this + 20);
  if ( (*((_QWORD *)this + 21) - v2) >> 2 <= (unsigned __int64)intValue )
    return 0;
  v3 = *(int *)(v2 + 4LL * intValue);
  if ( v3 == -1 )
    return 0;
  else
    return *(const RBX::Reflection::EnumDescriptor::Item **)(*((_QWORD *)this + 17) + 8 * v3);
}


// Address: 0x11060c0 | Name: _ZNK3RBX10Reflection14EnumDescriptor16_convertToStringEi
RBX::Reflection::EnumDescriptor *__fastcall RBX::Reflection::EnumDescriptor::_convertToString(
        RBX::Reflection::EnumDescriptor *this,
        _QWORD *a2,
        int a3)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a3 < 0
    || (v3 = a2[20], (a2[21] - v3) >> 2 <= (unsigned __int64)a3)
    || (v4 = *(int *)(v3 + 4LL * a3), v4 == -1)
    || (v5 = *(_QWORD *)(a2[17] + 8 * v4)) == 0 )
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  else
  {
    std::string::basic_string(this, *(_QWORD *)(v5 + 8));
  }
  return this;
}


// Address: 0x11061a0 | Name: _ZNK3RBX10Reflection14EnumDescriptor15_convertToValueEPKcRi
bool __fastcall RBX::Reflection::EnumDescriptor::_convertToValue(
        const RBX::Reflection::EnumDescriptor *this,
        const char *text,
        int *value)
{
  const RBX::Name *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx
  const RBX::Name *v7; // r8
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  const RBX::Name *v13; // rcx

  v4 = RBX::Name::lookup(text);
  v5 = *((_QWORD *)this + 11);
  v6 = *((_QWORD *)this + 12);
  if ( v5 == v6 )
    return 0;
  v7 = (const RBX::Name *)*((_QWORD *)this + 15);
  if ( v7 == v4 )
    return 0;
  v8 = ((v6 - v5) >> 4) - 1;
  v9 = (__int64)v4 + ((unsigned __int64)v4 >> 3);
  v10 = 0;
  while ( 1 )
  {
    v11 = v8 & v9;
    v12 = 16 * v11;
    v13 = *(const RBX::Name **)(v5 + 16 * v11);
    if ( v13 == v4 )
      break;
    if ( v13 != v7 )
    {
      v9 = v10 + v11 + 1;
      if ( ++v10 <= v8 )
        continue;
    }
    return 0;
  }
  if ( !(v12 + v5) )
    return 0;
  *value = *(_DWORD *)(v5 + v12 + 8);
  return 1;
}


// Address: 0x1106260 | Name: _ZN3RBX10Reflection18PropertyDescriptorC2ERNS0_15ClassDescriptorERKNS0_4TypeEPKcS8_NS1_10AttributesENS_8Security11PermissionsESB_b
void __fastcall RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
        RBX::Reflection::PropertyDescriptor *this,
        RBX::Reflection::ClassDescriptor *classDescriptor,
        const RBX::Reflection::Type *type,
        const char *name,
        const char *category,
        RBX::Security::Permissions security,
        RBX::Reflection::PropertyDescriptor::Attributes attributes,
        RBX::Security::Permissions scriptWriteAccess,
        bool isEnum)
{
  unsigned int NextPropertyIndex; // eax

  NextPropertyIndex = RBX::Reflection::Logging::GetNextPropertyIndex();
  RBX::Reflection::MemberDescriptor::MemberDescriptor(
    this,
    classDescriptor,
    name,
    category,
    attributes.RBX::Reflection::Descriptor::Attributes,
    security,
    NextPropertyIndex);
  this->_vptr$Descriptor = (int (**)(void))&off_2898E60;
  *((_BYTE *)&this->security + 4) = attributes.flags & 1
                                  | *(_BYTE *)(&this->security + 1) & 0x80
                                  | (2 * LOBYTE(attributes.flags)) & 4
                                  | (2 * LOBYTE(attributes.flags)) & 0x18
                                  | (2 * LOBYTE(attributes.flags)) & 0x60
                                  | 2;
  this->type = type;
  this->bIsEnum = isEnum;
  this->scriptWriteAccess = scriptWriteAccess;
  RBX::Reflection::MemberDescriptorContainerBase::declare(
    (RBX::Reflection::ClassDescriptor *)((char *)classDescriptor + 40),
    this);
}


// Address: 0x1106350 | Name: _ZN3RBX10Reflection18PropertyDescriptorD2Ev
// Alternative name is 'j_j_nullsub_385'
// attributes: thunk
void __fastcall RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(RBX::Reflection::PropertyDescriptor *this)
{
  RBX::Reflection::MemberDescriptor::~MemberDescriptor(this);
}


// Address: 0x1106360 | Name: _ZN3RBX10Reflection18PropertyDescriptorD0Ev
void __fastcall __noreturn RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(
        RBX::Reflection::PropertyDescriptor *this)
{
  BUG();
}


// Address: 0x1106370 | Name: _ZNK3RBX10Reflection18PropertyDescriptor5writeEPKNS0_13DescribedBaseEb
XmlElement *__fastcall RBX::Reflection::PropertyDescriptor::write(
        const RBX::Reflection::PropertyDescriptor *this,
        const RBX::Reflection::DescribedBase *instance,
        bool ignoreWriteProtection)
{
  XmlElement *v3; // rbx
  const RBX::Name *tag; // rax
  const XmlTag *v5; // r12
  const RBX::Name *name; // r13
  _QWORD *v7; // rax

  if ( !ignoreWriteProtection
    && ((*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropertyDescriptor *))this->_vptr$Descriptor + 3))(this)
     || (*(_BYTE *)(&this->security + 1) & 0x10) == 0) )
  {
    return 0;
  }
  v3 = (XmlElement *)operator new(0x40u);
  tag = this->type->tag;
  *(_OWORD *)&v3->next = 0;
  v3->last = 0;
  v3->tag = tag;
  *(_DWORD *)v3->gap8 = 0;
  v3->attributes = 0;
  v5 = name_name;
  name = this->name;
  v7 = operator new(0x20u);
  *v7 = 0;
  v7[1] = v5;
  *((_DWORD *)v7 + 4) = 1;
  v7[3] = name;
  v3->attributes.first = (XmlAttribute *)v7;
  v3->attributes.last = (XmlAttribute *)v7;
  (*((void (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, const RBX::Reflection::DescribedBase *, XmlElement *))this->_vptr$Descriptor
   + 16))(
    this,
    instance,
    v3);
  return v3;
}


// Address: 0x1106a10 | Name: _ZN3RBX10Reflection9EnumStoreC2Ev
void __fastcall RBX::Reflection::EnumStore::EnumStore(RBX::Reflection::EnumStore *this)
{
  void *v1; // r14
  __int64 v2; // rbx
  char *v3; // rax
  char *v4; // r12
  signed __int64 v5; // rbx
  char *v6; // r13
  char *v7; // rbp

  *(_OWORD *)((char *)this + 8) = 0;
  *(_QWORD *)this = (char *)this + 8;
  *((_BYTE *)this + 24) = 0;
  *((_OWORD *)this + 2) = 0x10u;
  *((_DWORD *)this + 12) = 1065353216;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 11) = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<char const* const,RBX::Reflection::EnumDescriptor const*>>,char const*,RBX::Reflection::EnumDescriptor const*,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate>>::rehash(
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const char *const,const RBX::Reflection::EnumDescriptor *> >,const char *,const RBX::Reflection::EnumDescriptor *,RBX::Reflection::StringHashPredicate,RBX::Reflection::StringEqualPredicate> > *)((char *)this + 24),
    0x100u);
  v1 = (void *)*((_QWORD *)this + 9);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 11) - (_QWORD)v1) >> 3) <= 0xFF )
  {
    v2 = *((_QWORD *)this + 10);
    v3 = (char *)operator new(0x800u);
    v4 = v3;
    v5 = v2 - (_QWORD)v1;
    v6 = &v3[v5];
    v7 = v3 + 2048;
    if ( v5 > 0 )
      memcpy(v3, v1, v5);
    *((_QWORD *)this + 9) = v4;
    *((_QWORD *)this + 10) = v6;
    *((_QWORD *)this + 11) = v7;
    if ( v1 )
      operator delete(v1);
  }
}


// Address: 0x1106b70 | Name: _ZN3RBX10Reflection9EnumStoreD2Ev
void __fastcall RBX::Reflection::EnumStore::~EnumStore(RBX::Reflection::EnumStore *this)
{
  void *v2; // rdi
  _QWORD *v3; // r15
  __int64 v4; // rbx
  _QWORD *v5; // rdi

  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    *((_QWORD *)this + 10) = v2;
    operator delete(v2);
  }
  v3 = (_QWORD *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 5) )
    {
      v4 = *((_QWORD *)this + 4);
      v5 = (_QWORD *)v3[v4];
      do
      {
        v3[v4] = *v5;
        operator delete(v5);
        --*((_QWORD *)this + 5);
        v5 = (_QWORD *)v3[v4];
      }
      while ( v5 );
      v3 = (_QWORD *)*((_QWORD *)this + 8);
    }
    operator delete(v3);
    *(_OWORD *)((char *)this + 56) = 0;
  }
  std::__tree<std::__value_type<RBX::Name const*,RBX::Reflection::EnumDescriptor const*>,std::__map_value_compare<RBX::Name const*,std::__value_type<RBX::Name const*,RBX::Reflection::EnumDescriptor const*>,std::less<RBX::Name const*>,true>,std::allocator<std::__value_type<RBX::Name const*,RBX::Reflection::EnumDescriptor const*>>>::destroy(
    (std::__tree<std::__value_type<const RBX::Name *,const RBX::Reflection::EnumDescriptor *>,std::__map_value_compare<const RBX::Name *,std::__value_type<const RBX::Name *,const RBX::Reflection::EnumDescriptor *>,std::less<const RBX::Name *>,true>,std::allocator<std::__value_type<const RBX::Name *,const RBX::Reflection::EnumDescriptor *> > > *)this,
    *((std::__tree<std::__value_type<const RBX::Name *,const RBX::Reflection::EnumDescriptor *>,std::__map_value_compare<const RBX::Name *,std::__value_type<const RBX::Name *,const RBX::Reflection::EnumDescriptor *>,std::less<const RBX::Name *>,true>,std::allocator<std::__value_type<const RBX::Name *,const RBX::Reflection::EnumDescriptor *> > >::__node_pointer *)this
    + 1));
}


// Address: 0x1108240 | Name: _GLOBAL__sub_I_reflection_property.cpp
void __cdecl GLOBAL__sub_I_reflection_property_cpp()
{
  qword_2A0ACC0 = (__int64)boost::system::generic_category();
  qword_2A0ACC8 = (__int64)boost::system::generic_category();
  qword_2A0ACD0 = (__int64)boost::system::system_category();
}


