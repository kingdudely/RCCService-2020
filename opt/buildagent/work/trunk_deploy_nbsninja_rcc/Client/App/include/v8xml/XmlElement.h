// Address: 0x1737330 | Name: _ZN10XmlElementD2Ev
void __fastcall XmlElement::~XmlElement(XmlElement *this)
{
  XmlAttribute *first; // rbx
  XmlAttribute *next; // r15
  XmlElement *v3; // rbx
  XmlElement *v4; // r15

  first = this->attributes.first;
  if ( first )
  {
    do
    {
      next = first->next;
      XmlNameValuePair::clearValue(&first->XmlNameValuePair);
      operator delete(first);
      first = next;
    }
    while ( next );
  }
  v3 = this->first;
  if ( v3 )
  {
    do
    {
      v4 = v3->next;
      XmlElement::~XmlElement(v3);
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  XmlNameValuePair::clearValue(&this->XmlNameValuePair);
}


// Address: 0x19f5fb0 | Name: _ZN10XmlElement12addAttributeINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEvRKN3RBX4NameET_
_QWORD *__fastcall XmlElement::addAttribute<std::string>(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // r12
  void *v5; // rbx
  _QWORD *result; // rax
  _BYTE v7[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v4 = operator new(0x20u);
  std::string::basic_string(v7, a3);
  *v4 = 0;
  v4[1] = a2;
  *((_DWORD *)v4 + 4) = 2;
  v5 = operator new(0x18u);
  std::string::basic_string(v5, v7);
  v4[3] = v5;
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  result = (_QWORD *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 56) )
    result = *(_QWORD **)(a1 + 56);
  *result = v4;
  *(_QWORD *)(a1 + 56) = v4;
  return result;
}


// Address: 0x1d46320 | Name: _ZN10XmlElement12addAttributeIN3RBX14InstanceHandleEEEvRKNS1_4NameET_
// local variable allocation has failed, the output may be wrong!
void __fastcall XmlElement::addAttribute<RBX::InstanceHandle>(
        XmlElement *this,
        const XmlTag *_tag,
        RBX::InstanceHandle value)
{
  boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rbx
  __int64 v4; // rcx OVERLAPPED
  XmlAttribute *v5; // r14
  boost::detail::sp_counted_base *v6; // rax
  RBX::InstanceHandle *p_valuea; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  _QWORD *p_first; // rax
  RBX::InstanceHandle valuea; // [rsp+8h] [rbp-30h] BYREF

  px = value.target.px;
  v5 = (XmlAttribute *)operator new(0x20u);
  valuea.target.px = (boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *)px->_vptr$EventSource;
  v6 = (boost::detail::sp_counted_base *)px->weak_this_.px;
  valuea.target.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  p_valuea = &valuea;
  XmlAttribute::XmlAttribute<RBX::InstanceHandle>(v5, _tag, *(RBX::InstanceHandle *)(&v4 - 1));
  pi = valuea.target.pn.pi_;
  if ( valuea.target.pn.pi_ )
  {
    if ( !_InterlockedSub(&valuea.target.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  p_first = &this->attributes.first;
  if ( this->attributes.last )
    p_first = &this->attributes.last->next;
  *p_first = v5;
  this->attributes.last = v5;
}


// Address: 0x1d4c340 | Name: _ZN12XmlAttributeC2IN3RBX14InstanceHandleEEERKNS1_4NameET_
void __fastcall XmlAttribute::XmlAttribute<RBX::InstanceHandle>(
        XmlAttribute *this,
        const XmlTag *tag,
        RBX::InstanceHandle value)
{
  int (**v3)(void); // r14
  volatile signed __int32 *px; // r15
  _QWORD *v5; // rax

  this->next = 0;
  v3 = value.target.px->_vptr$EventSource;
  px = (volatile signed __int32 *)value.target.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  this->tag = tag;
  *(_DWORD *)this->gap8 = 8;
  v5 = operator new(0x10u);
  *v5 = v3;
  v5[1] = px;
  if ( px )
  {
    _InterlockedAdd(px + 2, 1u);
    this->int64Value = (int64_t)v5;
    if ( !_InterlockedSub(px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
      if ( !_InterlockedSub(px + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
    }
  }
  else
  {
    this->int64Value = (int64_t)v5;
  }
}


// Address: 0x1e7c5f0 | Name: _ZN16XmlNameValuePairC2ERKN3RBX4NameEPKc
void __fastcall XmlNameValuePair::XmlNameValuePair(XmlNameValuePair *this, const XmlTag *tag, const char *text)
{
  _QWORD *v4; // r12
  size_t v5; // rax
  size_t v6; // rbx
  void *v7; // r13
  size_t v8; // rbp
  struct _Unwind_Exception *v9; // rax
  struct _Unwind_Exception *v10; // rbx

  this->tag = tag;
  *(_DWORD *)this->gap8 = 2;
  v4 = operator new(0x18u);
  *(_OWORD *)v4 = 0;
  v4[2] = 0;
  v5 = strlen(text);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(v4);
    v10 = v9;
    operator delete(v4);
    _Unwind_Resume(v10);
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = operator new(v8);
    v4[2] = v7;
    *v4 = v8 | 1;
    v4[1] = v6;
  }
  else
  {
    *(_BYTE *)v4 = 2 * v5;
    v7 = (char *)v4 + 1;
    if ( !v5 )
      goto LABEL_7;
  }
  memcpy(v7, text, v6);
LABEL_7:
  *((_BYTE *)v7 + v6) = 0;
  this->int64Value = (int64_t)v4;
}


// Address: 0x1e87930 | Name: _ZN16XmlNameValuePair8setValueEPKc
void __fastcall XmlNameValuePair::setValue(XmlNameValuePair *this, const char *value)
{
  _QWORD *v2; // r12
  size_t v3; // rax
  size_t v4; // rbx
  void *v5; // r13
  size_t v6; // rbp
  struct _Unwind_Exception *v7; // rax
  struct _Unwind_Exception *v8; // rbx

  XmlNameValuePair::clearValue(this);
  v2 = operator new(0x18u);
  *(_OWORD *)v2 = 0;
  v2[2] = 0;
  v3 = strlen(value);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(v2);
    v8 = v7;
    operator delete(v2);
    _Unwind_Resume(v8);
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = operator new(v6);
    v2[2] = v5;
    *v2 = v6 | 1;
    v2[1] = v4;
  }
  else
  {
    *(_BYTE *)v2 = 2 * v3;
    v5 = (char *)v2 + 1;
    if ( !v3 )
      goto LABEL_7;
  }
  memcpy(v5, value, v4);
LABEL_7:
  *((_BYTE *)v5 + v4) = 0;
  this->int64Value = (int64_t)v2;
  *(_DWORD *)this->gap8 = 2;
}


