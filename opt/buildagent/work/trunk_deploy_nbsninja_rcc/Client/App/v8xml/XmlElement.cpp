// Address: 0x1e87a30 | Name: _ZNK10XmlElement8isXsiNilEv
bool __fastcall XmlElement::isXsiNil(const XmlElement *this)
{
  XmlAttribute *first; // rbx
  int v2; // eax
  bool boolValue; // al
  bool value; // [rsp+Fh] [rbp-9h] BYREF

  first = this->attributes.first;
  if ( first )
  {
    while ( first->tag != name_xsinil )
    {
      first = first->next;
      if ( !first )
        return 0;
    }
    v2 = *(_DWORD *)first->gap8;
    if ( v2 == 2 )
    {
      if ( RBX::StringConverter<bool>::convertToValue(first->stringValue, &value) )
      {
        XmlNameValuePair::clearValue(&first->XmlNameValuePair);
        boolValue = value;
        first->boolValue = value;
        *(_DWORD *)first->gap8 = 4;
        return boolValue;
      }
    }
    else if ( v2 == 4 )
    {
      boolValue = first->boolValue;
      value = boolValue;
      return boolValue;
    }
  }
  return 0;
}


// Address: 0x1e87ab0 | Name: _ZNK10XmlElement13findAttributeERKN3RBX4NameE
const XmlAttribute *__fastcall XmlElement::findAttribute(const XmlElement *this, const XmlTag *_tag)
{
  const XmlAttribute *result; // rax

  result = this->attributes.first;
  if ( !result )
    return 0;
  while ( result->tag != _tag )
  {
    result = result->next;
    if ( !result )
      return 0;
  }
  return result;
}


// Address: 0x1e87ae0 | Name: _ZNK16XmlNameValuePair8getValueERb
bool __fastcall XmlNameValuePair::getValue(const XmlNameValuePair *this, bool *value)
{
  int v2; // eax

  v2 = *(_DWORD *)this->gap8;
  if ( v2 == 2 )
  {
    if ( RBX::StringConverter<bool>::convertToValue(this->stringValue, value) )
    {
      XmlNameValuePair::clearValue(this);
      this->boolValue = *value;
      *(_DWORD *)this->gap8 = 4;
      return 1;
    }
  }
  else if ( v2 == 4 )
  {
    *value = this->boolValue;
    return 1;
  }
  return 0;
}


// Address: 0x1e87b40 | Name: _ZNK10XmlElement19findFirstChildByTagERKN3RBX4NameE
const XmlElement *__fastcall XmlElement::findFirstChildByTag(const XmlElement *this, const XmlTag *_tag)
{
  const XmlElement *result; // rax

  result = this->first;
  if ( !result )
    return 0;
  while ( result->tag != _tag )
  {
    result = result->next;
    if ( !result )
      return 0;
  }
  return result;
}


// Address: 0x1e87b70 | Name: _ZNK10XmlElement24findNextChildWithSameTagEPKS_
const XmlElement *__fastcall XmlElement::findNextChildWithSameTag(const XmlElement *this, const XmlElement *node)
{
  const XmlElement *result; // rax

  result = node;
  do
    result = result->next;
  while ( result && result->tag != node->tag );
  return result;
}


// Address: 0x1e87ba0 | Name: _ZN10XmlElement13findAttributeERKN3RBX4NameE
XmlAttribute *__fastcall XmlElement::findAttribute(XmlElement *this, const XmlTag *_tag)
{
  XmlAttribute *result; // rax

  result = this->attributes.first;
  if ( !result )
    return 0;
  while ( result->tag != _tag )
  {
    result = result->next;
    if ( !result )
      return 0;
  }
  return result;
}


// Address: 0x1e87bd0 | Name: _ZNK16XmlNameValuePair10clearValueEv
void __fastcall XmlNameValuePair::clearValue(const XmlNameValuePair *this)
{
  int v1; // eax
  std::string *stringValue; // r14
  volatile signed __int32 *v3; // r15

  v1 = *(_DWORD *)this->gap8;
  if ( v1 == 8 )
  {
    stringValue = this->stringValue;
    if ( stringValue )
    {
      v3 = (volatile signed __int32 *)*((_QWORD *)stringValue + 1);
      if ( v3 )
      {
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
      }
      goto LABEL_12;
    }
  }
  else if ( v1 == 3 || v1 == 2 )
  {
    stringValue = this->stringValue;
    if ( stringValue )
    {
      if ( (*(_BYTE *)stringValue & 1) != 0 )
        operator delete(*((void **)stringValue + 2));
LABEL_12:
      operator delete(stringValue);
    }
  }
  *(_DWORD *)this->gap8 = 0;
}


// Address: 0x1e87c60 | Name: _ZNK16XmlNameValuePair12isValueEqualEPKN3RBX4NameE
bool __fastcall XmlNameValuePair::isValueEqual(const XmlNameValuePair *this, const RBX::Name *value)
{
  int v2; // eax
  std::string *stringValue; // r8
  size_t v4; // rdx
  unsigned __int64 v5; // rax
  bool result; // al
  const void *v7; // r8
  __int64 v8; // rdx

  v2 = *(_DWORD *)this->gap8;
  if ( v2 == 1 )
    return this->int64Value == (_QWORD)value;
  if ( v2 != 2 )
    return 0;
  stringValue = this->stringValue;
  v4 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  if ( (*(_BYTE *)value & 1) != 0 )
    v4 = *((_QWORD *)value + 1);
  v5 = *(unsigned __int8 *)stringValue;
  if ( (v5 & 1) != 0 )
  {
    if ( v4 != *((_QWORD *)stringValue + 1) )
      return 0;
  }
  else if ( v4 != v5 >> 1 )
  {
    return 0;
  }
  if ( (v5 & 1) != 0 )
    v7 = (const void *)*((_QWORD *)stringValue + 2);
  else
    v7 = (char *)stringValue + 1;
  if ( (*(_BYTE *)value & 1) != 0 )
  {
    return !v4 || memcmp(*((const void **)value + 2), v7, v4) == 0;
  }
  else
  {
    result = 1;
    if ( v4 )
    {
      v8 = 0;
      while ( *((_BYTE *)value + v8 + 1) == *((_BYTE *)v7 + v8) )
      {
        if ( (unsigned __int64)*(unsigned __int8 *)value >> 1 == ++v8 )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x1e87d20 | Name: _ZNK16XmlNameValuePair8getValueERPKN3RBX4NameE
bool __fastcall XmlNameValuePair::getValue(const XmlNameValuePair *this, const RBX::Name **value)
{
  int v3; // eax
  std::string *stringValue; // rdi
  const char *v5; // rdi

  v3 = *(_DWORD *)this->gap8;
  if ( v3 == 2 )
  {
    stringValue = this->stringValue;
    if ( (*(_BYTE *)stringValue & 1) != 0 )
      v5 = (const char *)*((_QWORD *)stringValue + 2);
    else
      v5 = (char *)stringValue + 1;
    *value = RBX::Name::declare(v5);
    XmlNameValuePair::clearValue(this);
    this->int64Value = (int64_t)*value;
    *(_DWORD *)this->gap8 = 1;
  }
  else
  {
    if ( v3 != 1 )
      return 0;
    *value = this->stringValue;
  }
  return 1;
}


// Address: 0x1e87d80 | Name: _ZNK16XmlNameValuePair11isValueTypeIN3RBX9ContentIdEEEbv
bool __fastcall XmlNameValuePair::isValueType<RBX::ContentId>(const XmlNameValuePair *this)
{
  return *(_DWORD *)this->gap8 == 3;
}


// Address: 0x1e87d90 | Name: _ZNK16XmlNameValuePair11isValueTypeINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEbv
bool __fastcall XmlNameValuePair::isValueType<std::string>(const XmlNameValuePair *this)
{
  return *(_DWORD *)this->gap8 == 2;
}


// Address: 0x1e87da0 | Name: _ZNK16XmlNameValuePair11isValueTypeIiEEbv
bool __fastcall XmlNameValuePair::isValueType<int>(const XmlNameValuePair *this)
{
  return *(_DWORD *)this->gap8 == 5;
}


// Address: 0x1e87db0 | Name: _ZNK16XmlNameValuePair11isValueTypeIjEEbv
bool __fastcall XmlNameValuePair::isValueType<unsigned int>(const XmlNameValuePair *this)
{
  return *(_DWORD *)this->gap8 == 6;
}


// Address: 0x1e87dc0 | Name: _ZNK16XmlNameValuePair11isValueTypeIbEEbv
bool __fastcall XmlNameValuePair::isValueType<bool>(const XmlNameValuePair *this)
{
  return *(_DWORD *)this->gap8 == 4;
}


// Address: 0x1e87dd0 | Name: _ZNK16XmlNameValuePair11isValueTypeIfEEbv
bool __fastcall XmlNameValuePair::isValueType<float>(const XmlNameValuePair *this)
{
  return *(_DWORD *)this->gap8 == 7;
}


// Address: 0x1e87de0 | Name: _ZNK16XmlNameValuePair11isValueTypeIdEEbv
bool __fastcall XmlNameValuePair::isValueType<double>(const XmlNameValuePair *this)
{
  return *(_DWORD *)this->gap8 == 9;
}


// Address: 0x1e87df0 | Name: _ZNK16XmlNameValuePair11isValueTypeIPKN3RBX4NameEEEbv
bool __fastcall XmlNameValuePair::isValueType<RBX::Name const*>(const XmlNameValuePair *this)
{
  return *(_DWORD *)this->gap8 == 1;
}


// Address: 0x1e87e00 | Name: _ZNK16XmlNameValuePair11isValueTypeIN3RBX14InstanceHandleEEEbv
bool __fastcall XmlNameValuePair::isValueType<RBX::InstanceHandle>(const XmlNameValuePair *this)
{
  return *(_DWORD *)this->gap8 == 8;
}


// Address: 0x1e87e10 | Name: _ZNK16XmlNameValuePair8getValueERN3RBX9ContentIdE
bool __fastcall XmlNameValuePair::getValue(const XmlNameValuePair *this, RBX::ContentId *value)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // eax
  void *v8; // r15
  __int128 v9; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v6 = *(_DWORD *)this->gap8;
  if ( v6 == 2 )
  {
    std::string::basic_string(&v9, this->int64Value);
    RBX::ContentId::CorrectBackslash((std::string *)&v9);
    if ( (*(_BYTE *)value & 1) != 0 )
    {
      **((_BYTE **)value + 2) = 0;
      *((_QWORD *)value + 1) = 0;
    }
    else
    {
      *(_WORD *)value = 0;
    }
    std::string::reserve(value, 0);
    *((_QWORD *)value + 2) = ptr;
    *(_OWORD *)value = v9;
    XmlNameValuePair::clearValue(this);
    v8 = operator new(0x18u);
    std::string::basic_string(v8, value);
    this->int64Value = (int64_t)v8;
    *(_DWORD *)this->gap8 = 3;
  }
  else
  {
    if ( v6 != 3 )
      return 0;
    std::string::operator=((soap *)value, this->int64Value, v2, v3, v4, v5);
  }
  return 1;
}


// Address: 0x1e87f00 | Name: _ZNK16XmlNameValuePair8getValueERNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
bool __fastcall XmlNameValuePair::getValue(const XmlNameValuePair *this, std::string *value)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // eax
  std::string *stringValue; // rax
  const boost::function0<void>_0 *v8; // rax

  v6 = *(_DWORD *)this->gap8;
  if ( v6 == 1 )
  {
    stringValue = this->stringValue;
    if ( stringValue )
    {
      if ( (*(_BYTE *)stringValue & 1) != 0 )
        v8 = (const boost::function0<void>_0 *)*((_QWORD *)stringValue + 2);
      else
        v8 = (const boost::function0<void>_0 *)((char *)stringValue + 1);
    }
    else
    {
      v8 = &uri_string;
    }
    std::string::assign(value, v8);
  }
  else
  {
    if ( v6 != 2 )
      return 0;
    std::string::operator=((soap *)value, this->int64Value, v2, v3, v4, v5);
  }
  return 1;
}


// Address: 0x1e87f60 | Name: _ZNK16XmlNameValuePair8getValueERi
bool __fastcall XmlNameValuePair::getValue(const XmlNameValuePair *this, int *value)
{
  int v2; // eax

  v2 = *(_DWORD *)this->gap8;
  if ( v2 == 2 )
  {
    if ( RBX::StringConverter<int>::convertToValue(this->stringValue, value) )
    {
      XmlNameValuePair::clearValue(this);
      this->intValue = *value;
      *(_DWORD *)this->gap8 = 5;
      return 1;
    }
  }
  else if ( v2 == 5 )
  {
    *value = this->intValue;
    return 1;
  }
  return 0;
}


// Address: 0x1e87fc0 | Name: _ZNK16XmlNameValuePair8getValueERl
bool __fastcall XmlNameValuePair::getValue(const XmlNameValuePair *this, int64_t *value)
{
  int v2; // eax

  v2 = *(_DWORD *)this->gap8;
  if ( v2 == 2 )
  {
    if ( RBX::StringConverter<long>::convertToValue(this->stringValue, value) )
    {
      XmlNameValuePair::clearValue(this);
      this->int64Value = *value;
      *(_DWORD *)this->gap8 = 10;
      return 1;
    }
  }
  else if ( v2 == 10 )
  {
    *value = this->int64Value;
    return 1;
  }
  return 0;
}


// Address: 0x1e88020 | Name: _ZNK16XmlNameValuePair8getValueERj
bool __fastcall XmlNameValuePair::getValue(const XmlNameValuePair *this, unsigned int *value)
{
  int v2; // eax

  v2 = *(_DWORD *)this->gap8;
  if ( v2 == 2 )
  {
    if ( RBX::StringConverter<unsigned int>::convertToValue(this->stringValue, value) )
    {
      XmlNameValuePair::clearValue(this);
      this->intValue = *value;
      *(_DWORD *)this->gap8 = 6;
      return 1;
    }
  }
  else if ( v2 == 6 )
  {
    *value = this->uintValue;
    return 1;
  }
  return 0;
}


// Address: 0x1e88080 | Name: _ZNK16XmlNameValuePair8getValueERf
bool __fastcall XmlNameValuePair::getValue(const XmlNameValuePair *this, float *value)
{
  int v2; // eax

  v2 = *(_DWORD *)this->gap8;
  if ( v2 == 2 )
  {
    if ( RBX::StringConverter<float>::convertToValue(this->stringValue, value) )
    {
      XmlNameValuePair::clearValue(this);
      this->floatValue = *value;
      *(_DWORD *)this->gap8 = 7;
      return 1;
    }
  }
  else if ( v2 == 7 )
  {
    *value = this->floatValue;
    return 1;
  }
  return 0;
}


// Address: 0x1e880e0 | Name: _ZNK16XmlNameValuePair8getValueERd
bool __fastcall XmlNameValuePair::getValue(const XmlNameValuePair *this, double *value)
{
  int v2; // eax

  v2 = *(_DWORD *)this->gap8;
  switch ( v2 )
  {
    case 2:
      if ( !RBX::StringConverter<double>::convertToValue(this->stringValue, value) )
        return 0;
LABEL_7:
      XmlNameValuePair::clearValue(this);
      this->doubleValue = *value;
      *(_DWORD *)this->gap8 = 9;
      return 1;
    case 7:
      *value = this->floatValue;
      goto LABEL_7;
    case 9:
      *value = this->doubleValue;
      return 1;
  }
  return 0;
}


// Address: 0x1e88150 | Name: _ZNK16XmlNameValuePair8getValueERN3RBX14InstanceHandleE
bool __fastcall XmlNameValuePair::getValue(const XmlNameValuePair *this, RBX::InstanceHandle *value)
{
  int v3; // eax
  std::string *stringValue; // r15
  size_t v5; // rdx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r13
  const void *v8; // rsi
  __int64 v9; // rdx
  RBX::InstanceHandle *handleValue; // rbx
  bool v11; // bp
  boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v14; // rbx

  v3 = *(_DWORD *)this->gap8;
  if ( v3 == 2 )
  {
    stringValue = this->stringValue;
    v5 = (unsigned __int64)*(unsigned __int8 *)value_IDREF_null >> 1;
    if ( (*(_BYTE *)value_IDREF_null & 1) != 0 )
      v5 = *((_QWORD *)value_IDREF_null + 1);
    v6 = *(unsigned __int8 *)stringValue;
    if ( (v6 & 1) != 0 )
    {
      v7 = *((_QWORD *)stringValue + 1);
      if ( v5 != v7 )
        goto LABEL_22;
    }
    else
    {
      v7 = v6 >> 1;
      if ( v5 != v6 >> 1 )
        goto LABEL_22;
    }
    if ( (v6 & 1) != 0 )
      v8 = (const void *)*((_QWORD *)stringValue + 2);
    else
      v8 = (char *)stringValue + 1;
    if ( (*(_BYTE *)value_IDREF_null & 1) != 0 )
    {
      if ( !v5 || !memcmp(*((const void **)value_IDREF_null + 2), v8, v5) )
        goto LABEL_28;
    }
    else
    {
      if ( !v5 )
        goto LABEL_28;
      v9 = 0;
      while ( *((_BYTE *)value_IDREF_null + v9 + 1) == *((_BYTE *)v8 + v9) )
      {
        if ( (unsigned __int64)*(unsigned __int8 *)value_IDREF_null >> 1 == ++v9 )
          goto LABEL_28;
      }
    }
LABEL_22:
    if ( v7 )
      return 0;
    if ( (unsigned int)std::string::compare(stringValue, 0, -1, &uri_string, 0) )
    {
      v3 = *(_DWORD *)this->gap8;
      goto LABEL_25;
    }
LABEL_28:
    XmlNameValuePair::clearValue(this);
    handleValue = (RBX::InstanceHandle *)operator new(0x10u);
    RBX::InstanceHandle::InstanceHandle(handleValue, 0);
    this->int64Value = (int64_t)handleValue;
    *(_DWORD *)this->gap8 = 8;
    goto LABEL_29;
  }
  if ( v3 == 1 )
  {
    if ( this->stringValue == value_IDREF_null )
      goto LABEL_28;
    return 0;
  }
LABEL_25:
  if ( v3 != 8 )
    return 0;
  handleValue = this->handleValue;
LABEL_29:
  px = handleValue->target.px;
  pi = handleValue->target.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  value->target.px = px;
  v14 = value->target.pn.pi_;
  value->target.pn.pi_ = pi;
  v11 = 1;
  if ( v14 )
  {
    if ( !_InterlockedSub(&v14->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  return v11;
}


// Address: 0x1e88350 | Name: _ZNK16XmlNameValuePair8getValueERh
bool __fastcall XmlNameValuePair::getValue(const XmlNameValuePair *this, unsigned __int8 *value)
{
  if ( *(_DWORD *)this->gap8 != 6 )
    return 0;
  *value = this->boolValue;
  return 1;
}


// Address: 0x1e88370 | Name: _ZNK16XmlNameValuePair8toStringEP9XmlWriter
XmlNameValuePair *__fastcall XmlNameValuePair::toString(XmlNameValuePair *this, XmlWriter *a2, const XmlWriter *a3)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v5; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v6; // r14
  volatile signed __int32 *right; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v8; // rax
  RBX::Reflection::DescribedBase *v9; // rbp
  volatile signed __int32 *v10; // r14
  std::string *px; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v12; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceHandle> >,std::string,RBX::InstanceHandle,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v13; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v14; // rdx
  std::__tree_node_base<void *>::pointer v15; // rcx
  volatile signed __int32 *v16; // rbx
  char v18; // [rsp+4h] [rbp-54h]
  volatile signed __int32 *v19; // [rsp+8h] [rbp-50h]
  __int128 v20; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  switch ( LODWORD(a2->handles.__tree_.__begin_node_) )
  {
    case 1:
    case 2:
    case 3:
      left = a2->handles.__tree_.__pair1_.__value_.__left_;
      goto LABEL_3;
    case 4:
      RBX::StringConverter<bool>::convertToString((__int64)this, &a2->handles.__tree_.__pair1_);
      return this;
    case 5:
      RBX::StringConverter<int>::convertToString((__int64)this, &a2->handles.__tree_.__pair1_);
      return this;
    case 6:
      RBX::StringConverter<unsigned int>::convertToString((__int64)this, &a2->handles.__tree_.__pair1_);
      return this;
    case 7:
      RBX::StringConverter<float>::convertToString((uintptr_t)this, (float *)&a2->handles.__tree_.__pair1_);
      return this;
    case 8:
      v5 = a2->handles.__tree_.__pair1_.__value_.__left_;
      v6 = v5->__left_;
      right = (volatile signed __int32 *)v5->__right_;
      if ( right )
      {
        _InterlockedAdd(right + 2, 1u);
        if ( !_InterlockedSub(right + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)right + 16LL))(right);
          if ( !_InterlockedSub(right + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)right + 24LL))(right);
        }
        if ( v6 )
        {
          v8 = a2->handles.__tree_.__pair1_.__value_.__left_;
          v9 = (RBX::Reflection::DescribedBase *)v8->__left_;
          v10 = (volatile signed __int32 *)v8->__right_;
          if ( v10 )
          {
            _InterlockedAdd(v10 + 2, 1u);
            v18 = 0;
            v19 = v10;
          }
          else
          {
            v18 = 1;
            v19 = 0;
          }
LABEL_22:
          px = v9->xmlId.px;
          if ( !px
            || !XmlWriter::isValidId(
                  a3,
                  v9->xmlId.px,
                  (const RBX::InstanceHandle *)a2->handles.__tree_.__pair1_.__value_.__left_) )
          {
            v20 = 0;
            ptr = 0;
            RBX::Guid::generateRBXGUID((std::string *)&v20);
            RBX::Reflection::DescribedBase::setXmlId(v9, (const std::string *)&v20);
            px = v9->xmlId.px;
            if ( (v20 & 1) != 0 )
              operator delete(ptr);
          }
          v12 = a2->handles.__tree_.__pair1_.__value_.__left_;
          v13 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceHandle>>,std::string,RBX::InstanceHandle,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &a3->idValidationMap.table_,
                  px);
          v14 = v12->__left_;
          v15 = v12->__right_;
          if ( v15 )
            _InterlockedAdd((volatile signed __int32 *)&v15->__right_, 1u);
          *((_QWORD *)v13 + 3) = v14;
          v16 = (volatile signed __int32 *)*((_QWORD *)v13 + 4);
          *((_QWORD *)v13 + 4) = v15;
          if ( v16 )
          {
            if ( !_InterlockedSub(v16 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
              if ( !_InterlockedSub(v16 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
            }
          }
          std::string::basic_string(this, px);
          if ( !v18 && !_InterlockedSub(v19 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
            if ( !_InterlockedSub(v19 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
          }
          return this;
        }
      }
      else if ( v6 )
      {
        v9 = (RBX::Reflection::DescribedBase *)v5->__left_;
        v18 = 1;
        v19 = 0;
        goto LABEL_22;
      }
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)value_IDREF_null;
LABEL_3:
      std::string::basic_string(this, left);
      return this;
    case 9:
      RBX::StringConverter<double>::convertToString((__int64)this, (double *)&a2->handles.__tree_.__pair1_);
      return this;
    case 0xA:
      RBX::StringConverter<long>::convertToString((RBX *)this, &a2->handles.__tree_.__pair1_.__value_.__left_);
      return this;
    default:
      *(_OWORD *)&this->tag = 0;
      this->int64Value = 0;
      return this;
  }
}


// Address: 0x1e88f90 | Name: _GLOBAL__sub_I_XmlElement.cpp
void __cdecl GLOBAL__sub_I_XmlElement_cpp()
{
  qword_2AB05E8 = (__int64)boost::system::generic_category();
  qword_2AB05F0 = (__int64)boost::system::generic_category();
  qword_2AB05F8 = (__int64)boost::system::system_category();
  value_IDREF_null = RBX::Name::declare("null");
  value_IDREF_nil = RBX::Name::declare("nil");
  name_xsinil = RBX::Name::declare("xsi:nil");
  name_xsitype = RBX::Name::declare("xsi:type");
  tag_xmlnsxsi = RBX::Name::declare("xmlns:xsi");
  tag_xmlnsxmime = RBX::Name::declare("xmlns:xmime");
  name_root = RBX::Name::declare("root");
  name_referent = RBX::Name::declare("referent");
  tag_roblox = RBX::Name::declare("roblox");
  tag_version = RBX::Name::declare("version");
  tag_External = RBX::Name::declare("External");
  tag_Meta = RBX::Name::declare("Meta");
  name_Ref = RBX::Name::declare("Ref");
  name_token = RBX::Name::declare("token");
  name_name = RBX::Name::declare("name");
  tag_Refs = RBX::Name::declare("Refs");
  tag_X = RBX::Name::declare("X");
  tag_Y = RBX::Name::declare("Y");
  tag_Z = RBX::Name::declare("Z");
  tag_R00 = RBX::Name::declare("R00");
  tag_R01 = RBX::Name::declare("R01");
  tag_R02 = RBX::Name::declare("R02");
  tag_R10 = RBX::Name::declare("R10");
  tag_R11 = RBX::Name::declare("R11");
  tag_R12 = RBX::Name::declare("R12");
  tag_R20 = RBX::Name::declare("R20");
  tag_R21 = RBX::Name::declare("R21");
  tag_R22 = RBX::Name::declare("R22");
  tag_R = RBX::Name::declare("R");
  tag_G = RBX::Name::declare("G");
  tag_B = RBX::Name::declare("B");
  tag_class = RBX::Name::declare("class");
  tag_Item = RBX::Name::declare("Item");
  tag_Properties = RBX::Name::declare("Properties");
  tag_Feature = RBX::Name::declare("Feature");
  tag_hash = RBX::Name::declare("hash");
  tag_null = RBX::Name::lookup("null");
  tag_mimeType = RBX::Name::declare("mimeType");
  tag_S = RBX::Name::declare("S");
  tag_O = RBX::Name::declare("O");
  tag_XS = RBX::Name::declare("XS");
  tag_XO = RBX::Name::declare("XO");
  tag_YS = RBX::Name::declare("YS");
  tag_YO = RBX::Name::declare("YO");
  tag_faces = RBX::Name::declare("faces");
  tag_axes = RBX::Name::declare("axes");
  tag_Origin = RBX::Name::declare("origin");
  tag_Direction = RBX::Name::declare("direction");
  tag_Min = RBX::Name::declare("min");
  tag_Max = RBX::Name::declare("max");
  tag_WebTable = RBX::Name::declare("Table");
  tag_WebList = RBX::Name::declare("List");
  tag_WebEntry = RBX::Name::declare("Entry");
  tag_WebKey = RBX::Name::declare("Key");
  tag_WebValue = RBX::Name::declare("Value");
  tag_WebType = RBX::Name::declare("Type");
  tag_customPhysProp = RBX::Name::declare("CustomPhysics");
  tag_customDensity = RBX::Name::declare("Density");
  tag_customFriction = RBX::Name::declare("Friction");
  tag_customElasticity = RBX::Name::declare("Elasticity");
  tag_customFrictionWeight = RBX::Name::declare("FrictionWeight");
  tag_customElasticityWeight = RBX::Name::declare("ElasticityWeight");
  tag_xsinoNamespaceSchemaLocation = RBX::Name::declare("xsi:noNamespaceSchemaLocation");
  tag_SharedStrings = RBX::Name::declare("SharedStrings");
  tag_SharedString = RBX::Name::declare("SharedString");
  tag_md5 = RBX::Name::declare("md5");
}


